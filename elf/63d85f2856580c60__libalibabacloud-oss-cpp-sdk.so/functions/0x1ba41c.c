// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ba574、allocator、std::__cxx11::string::string、FUN_001ba6bc、std::__cxx11::string::~string，使用字符串 "additional six characters expected to parse u…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001ba41c
// 地址：0x1ba41c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001ba41c(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,uint *param_5)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint local_4c;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  cVar2 = FUN_001ba574(param_1,param_2,param_3,param_4,param_5);
  if (cVar2 != '\x01') {
    return 0;
  }
  if ((0xd7ff < *param_5) && (*param_5 < 0xdc00)) {
    if (param_4 - *param_3 < 6) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_48,"additional six characters expected to parse unicode surrogate pair.",
                 aaStack_30);
      uVar3 = FUN_001ba6bc(param_1,asStack_48,param_2,*param_3);
      std::__cxx11::string::~string(asStack_48);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      return uVar3;
    }
    pcVar5 = (char *)*param_3;
    *param_3 = (int)(pcVar5 + 1);
    if ((*pcVar5 == '\\') &&
       (pcVar5 = (char *)*param_3, *param_3 = (int)(pcVar5 + 1), *pcVar5 == 'u')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_2c,
                 "expecting another \\u token to begin the second half of a unicode surrogate pair",
                 aaStack_14);
      uVar3 = FUN_001ba6bc(param_1,asStack_2c,param_2,*param_3);
      std::__cxx11::string::~string(asStack_2c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      return uVar3;
    }
    iVar4 = FUN_001ba574(param_1,param_2,param_3,param_4,&local_4c);
    if (iVar4 == 0) {
      return 0;
    }
    *param_5 = ((*param_5 & 0x3ff) << 10 | local_4c & 0x3ff) + 0x10000;
  }
  return 1;
}
