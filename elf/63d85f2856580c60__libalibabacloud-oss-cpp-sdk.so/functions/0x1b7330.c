// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc4d0、FUN_001b7ff0、FUN_001bca78、FUN_001bf6d8、FUN_001b6adc，使用字符串 "Missing \',\' or \']\' in array declaration"，并访问全局量 LAB_001b74ac，根据条件分支处理。
// 名称：FUN_001b7330
// 地址：0x1b7330
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b7330(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_70 [3];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [28];
  undefined4 local_3c;
  string asStack_38 [24];
  allocator aaStack_20 [3];
  char local_1d;
  undefined4 local_1c;
  char local_15;
  int local_14;

  FUN_001bc4d0(auStack_58,6);
  uVar2 = FUN_001b7ff0(param_1);
  FUN_001bca78(uVar2,auStack_58);
  uVar2 = FUN_001b7ff0(param_1);
  FUN_001bf6d8(uVar2,*(int *)(param_2 + 4) - *(int *)(param_1 + 0x68));
  FUN_001b6adc(param_1);
  if ((*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x6c)) || (**(char **)(param_1 + 0x70) != ']')
     ) {
    local_14 = 0;
    do {
      uVar2 = FUN_001b7ff0(param_1);
      iVar1 = local_14;
      local_14 = local_14 + 1;
      local_3c = FUN_001be2ac(uVar2,iVar1);
      local_1c = local_3c;
      FUN_001c4616(param_1,&local_3c);
      local_15 = FUN_001b6474(param_1);
      FUN_001c45fe(param_1);
      if (local_15 != '\x01') {
        uVar2 = FUN_001b7f64(param_1,4);
        goto LAB_001b74ac;
      }
      local_15 = FUN_001b6812(param_1,local_70);
      while ((local_70[0] == 0xc && (local_15 == '\x01'))) {
        local_15 = FUN_001b6812(param_1,local_70);
      }
      if ((local_70[0] == 10) || (local_70[0] == 4)) {
        local_1d = '\0';
      }
      else {
        local_1d = '\x01';
      }
      if ((local_15 != '\x01') || (local_1d != '\0')) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string
                  (asStack_38,"Missing \',\' or \']\' in array declaration",aaStack_20);
        uVar2 = FUN_001b7fc4(param_1,asStack_38,local_70,4);
        std::__cxx11::string::~string(asStack_38);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
        goto LAB_001b74ac;
      }
    } while (local_70[0] != 4);
    uVar2 = 1;
  }
  else {
    FUN_001b6812(param_1,auStack_64);
    uVar2 = 1;
  }
LAB_001b74ac:
  FUN_001bc97e(auStack_58);
  return uVar2;
}
