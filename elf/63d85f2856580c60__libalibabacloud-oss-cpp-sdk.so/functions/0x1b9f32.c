// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 allocator、std::__cxx11::string::string、FUN_001ba6bc、std::__cxx11::string::~string、memcpy，使用字符串 "Unable to parse token length"，并访问全局量 DAT_0024ffd0，根据条件分支处理。
// 名称：FUN_001b9f32
// 地址：0x1b9f32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b9f32(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 auStack_f0 [36];
  string asStack_cc [24];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  allocator aaStack_88 [4];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  undefined1 auStack_38 [24];
  size_t local_20;
  size_t local_1c;
  undefined4 local_18;
  int local_14;

  local_b0 = 0;
  uStack_ac = 0;
  local_18 = 0x20;
  local_20 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
  local_1c = local_20;
  if ((int)local_20 < 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a4,"Unable to parse token length",aaStack_8c);
    uVar1 = FUN_001ba6bc(param_1,asStack_a4,param_2,0);
    std::__cxx11::string::~string(asStack_a4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  }
  else {
    local_b4 = 0x666c25;
    if ((int)local_20 < 0x21) {
      memcpy(auStack_f0,*(void **)(param_2 + 4),local_20);
      auStack_f0[local_1c] = 0;
      FUN_001b6024(auStack_f0,auStack_f0 + local_1c);
      local_14 = __isoc99_sscanf(auStack_f0,&local_b4,&local_b0);
    }
    else {
      pcVar2 = *(char **)(param_2 + 4);
      pcVar3 = *(char **)(param_2 + 8);
      std::allocator<char>::allocator();
      std::__cxx11::string::string<char_const*,void>(asStack_cc,pcVar2,pcVar3,aaStack_88);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
      uVar1 = std::__cxx11::string::c_str();
      local_14 = __isoc99_sscanf(uVar1,&local_b4,&local_b0);
      std::__cxx11::string::~string(asStack_cc);
    }
    if (local_14 == 1) {
      FUN_001bc644(local_b0,auStack_38);
      FUN_001bca5c(param_3,auStack_38);
      FUN_001bc97e(auStack_38);
      uVar1 = 1;
    }
    else {
      pcVar2 = *(char **)(param_2 + 4);
      pcVar3 = *(char **)(param_2 + 8);
      std::allocator<char>::allocator();
      std::__cxx11::string::string<char_const*,void>(asStack_54,pcVar2,pcVar3,aaStack_3c);
      std::operator+((char *)asStack_6c,(string *)&DAT_0024ffd0);
      std::operator+(asStack_84,(char *)asStack_6c);
      uVar1 = FUN_001ba6bc(param_1,asStack_84,param_2,0);
      std::__cxx11::string::~string(asStack_84);
      std::__cxx11::string::~string(asStack_6c);
      std::__cxx11::string::~string(asStack_54);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    }
  }
  return uVar1;
}
