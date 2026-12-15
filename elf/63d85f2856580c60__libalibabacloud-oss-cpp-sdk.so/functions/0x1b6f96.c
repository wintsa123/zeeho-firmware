// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_001bc4d0、FUN_001b7ff0、FUN_001bca78、FUN_001bf6d8，使用字符串 "Missing \'}\' or object member name"，并访问全局量 LAB_001b72bc，根据条件分支处理。
// 名称：FUN_001b6f96
// 地址：0x1b6f96
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b6f96(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined1 auStack_f8 [24];
  int local_e0 [3];
  int local_d4 [3];
  undefined1 auStack_c8 [24];
  string asStack_b0 [24];
  int local_98 [3];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  undefined4 local_54;
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [3];
  char local_19;
  undefined4 local_18;
  char local_12;
  char local_11;

  uVar6 = 0;
  std::__cxx11::string::string(asStack_b0);
  FUN_001bc4d0(auStack_c8,7);
  uVar2 = FUN_001b7ff0(param_1);
  FUN_001bca78(uVar2,auStack_c8);
  uVar2 = FUN_001b7ff0(param_1);
  FUN_001bf6d8(uVar2,*(int *)(param_2 + 4) - *(int *)(param_1 + 0x68));
  do {
    iVar3 = FUN_001b6812(param_1,local_98);
    if (iVar3 == 0) {
LAB_001b72bc:
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,"Missing \'}\' or object member name",aaStack_1c);
      uVar6 = FUN_001b7fc4(param_1,asStack_34,local_98,2);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      goto LAB_001b7304;
    }
    local_11 = '\x01';
    while ((local_98[0] == 0xc && (local_11 == '\x01'))) {
      local_11 = FUN_001b6812(param_1,local_98);
    }
    if (local_11 != '\x01') goto LAB_001b72bc;
    if ((local_98[0] == 2) && (iVar3 = std::__cxx11::string::empty(), iVar3 != 0)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      uVar6 = 1;
      goto LAB_001b7304;
    }
    std::__cxx11::string::clear();
    if (local_98[0] == 5) {
      cVar1 = FUN_001b7a1e(param_1,local_98,asStack_b0);
      if (cVar1 != '\x01') {
        uVar6 = FUN_001b7f64(param_1,2);
        goto LAB_001b7304;
      }
    }
    else {
      if ((local_98[0] != 6) || (*(char *)(param_1 + 0x97) == '\0')) goto LAB_001b72bc;
      FUN_001bc4d0(auStack_f8,0);
      cVar1 = FUN_001b754e(param_1,local_98,auStack_f8);
      if (cVar1 == '\x01') {
        pcVar4 = (char *)FUN_001bd062(auStack_f8);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_8c,pcVar4,aaStack_74);
        std::__cxx11::string::operator=(asStack_b0,asStack_8c);
        std::__cxx11::string::~string(asStack_8c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
      }
      else {
        uVar6 = FUN_001b7f64(param_1,2);
      }
      FUN_001bc97e(auStack_f8);
      if (cVar1 != '\x01') goto LAB_001b7304;
    }
    cVar1 = FUN_001b6812(param_1,local_d4);
    if ((cVar1 == '\x01') && (local_d4[0] == 0xb)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_70,"Missing \':\' after object member name",aaStack_58);
      uVar6 = FUN_001b7fc4(param_1,asStack_70,local_d4,2);
      std::__cxx11::string::~string(asStack_70);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
      goto LAB_001b7304;
    }
    uVar2 = FUN_001b7ff0(param_1);
    local_54 = FUN_001bea08(uVar2,asStack_b0);
    local_18 = local_54;
    FUN_001c4616(param_1,&local_54);
    local_19 = FUN_001b6474(param_1);
    FUN_001c45fe(param_1);
    if (local_19 != '\x01') {
      uVar6 = FUN_001b7f64(param_1,2);
      goto LAB_001b7304;
    }
    cVar1 = FUN_001b6812(param_1,local_e0);
    if ((cVar1 == '\x01') && (((local_e0[0] == 2 || (local_e0[0] == 10)) || (local_e0[0] == 0xc))))
    {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_50,"Missing \',\' or \'}\' in object declaration",aaStack_38);
      uVar6 = FUN_001b7fc4(param_1,asStack_50,local_e0,2);
      std::__cxx11::string::~string(asStack_50);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
      goto LAB_001b7304;
    }
    local_12 = '\x01';
    while ((local_e0[0] == 0xc && (local_12 == '\x01'))) {
      local_12 = FUN_001b6812(param_1,local_e0);
    }
  } while (local_e0[0] != 2);
  uVar6 = 1;
LAB_001b7304:
  FUN_001bc97e(auStack_c8);
  std::__cxx11::string::~string(asStack_b0);
  return uVar6;
}
