// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::clear、FUN_001c492c、FUN_001c45e4、FUN_001c45fe、FUN_001c4616，使用字符串 "A valid JSON document must be either an array…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b861c
// 地址：0x1b861c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1
FUN_001b861c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            )

{
  bool bVar1;
  char cVar2;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [3];
  undefined1 local_9;

  if (*(char *)(param_1 + 0x94) != '\x01') {
    param_5 = 0;
  }
  *(undefined4 *)(param_1 + 0x68) = param_2;
  *(undefined4 *)(param_1 + 0x6c) = param_3;
  *(undefined1 *)(param_1 + 0xa0) = param_5;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  std::__cxx11::string::clear();
  FUN_001c492c(param_1 + 0x28);
  while (cVar2 = FUN_001c45e4(param_1), cVar2 != '\x01') {
    FUN_001c45fe(param_1);
  }
  local_44 = param_4;
  FUN_001c4616(param_1,&local_44);
  local_9 = FUN_001b8800(param_1);
  FUN_001b8cb8(param_1,&local_50);
  if ((*(char *)(param_1 + 0x99) == '\0') ||
     (((*(char *)(param_1 + 0x95) == '\0' && (local_50 == 0x10)) || (local_50 == 0)))) {
    if ((*(char *)(param_1 + 0xa0) == '\0') ||
       (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_001bf5fa(param_4,param_1 + 0x7c,2);
    }
    if (*(char *)(param_1 + 0x95) != '\0') {
      cVar2 = FUN_001bf50c(param_4);
      if ((cVar2 == '\x01') || (cVar2 = FUN_001bf52e(param_4), cVar2 == '\x01')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        local_50 = 0x10;
        local_4c = param_2;
        local_48 = param_3;
        std::allocator<char>::allocator();
        std::__cxx11::string::string
                  (asStack_24,"A valid JSON document must be either an array or an object value.",
                   aaStack_c);
        FUN_001ba6bc(param_1,asStack_24,&local_50,0);
        std::__cxx11::string::~string(asStack_24);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
        return 0;
      }
    }
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"Extra non-whitespace after JSON value.",aaStack_28);
    FUN_001ba6bc(param_1,asStack_40,&local_50,0);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    local_9 = 0;
  }
  return local_9;
}
