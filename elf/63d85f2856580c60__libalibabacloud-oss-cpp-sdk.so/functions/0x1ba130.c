// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_001ba1d2、FUN_001bc71c、FUN_001ba7a4、FUN_001bca78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001ba130
// 地址：0x1ba130
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001ba130(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [24];
  string asStack_28 [28];

  std::__cxx11::string::string(asStack_28);
  cVar1 = FUN_001ba1d2(param_1,param_2,asStack_28);
  if (cVar1 == '\x01') {
    FUN_001bc71c(auStack_40,asStack_28);
    uVar2 = FUN_001ba7a4(param_1);
    FUN_001bca78(uVar2,auStack_40);
    uVar2 = FUN_001ba7a4(param_1);
    FUN_001bf6d8(uVar2,*(int *)(param_2 + 4) - *(int *)(param_1 + 0x68));
    uVar2 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar2,*(int *)(param_2 + 8) - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_40);
  }
  std::__cxx11::string::~string(asStack_28);
  return cVar1 == '\x01';
}
