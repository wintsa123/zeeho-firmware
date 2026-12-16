// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bcb9e、FUN_001bd950、FUN_001bff9c、std::__cxx11::string::~string、FUN_001bd96c，使用字符串 "null"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_001c0ac0
// 地址：0x1c0ac0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c0ac0(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 local_d0;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_cc [12];
  int local_c0;
  int local_bc;
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  undefined4 local_40;
  undefined4 local_3c;
  string asStack_38 [27];
  char local_1d;
  uint local_1c;
  undefined4 local_18;
  uint local_14;

  uVar2 = FUN_001bcb9e(param_2);
  switch(uVar2) {
  case 0:
    if (*(char *)(param_1 + 0x1d) != '\x01') {
      std::__cxx11::string::operator+=((string *)(param_1 + 4),"null");
    }
    break;
  case 1:
    uVar5 = FUN_001bd950(param_2);
    FUN_001bff9c(asStack_b8,asStack_b8,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    std::__cxx11::string::operator+=((string *)(param_1 + 4),asStack_b8);
    std::__cxx11::string::~string(asStack_b8);
    break;
  case 2:
    uVar5 = FUN_001bd96c(param_2);
    FUN_001c0074(asStack_a0,asStack_a0,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    std::__cxx11::string::operator+=((string *)(param_1 + 4),asStack_a0);
    std::__cxx11::string::~string(asStack_a0);
    break;
  case 3:
    uVar2 = FUN_001bd988(param_2);
    FUN_001c02d8(uVar2,asStack_88);
    std::__cxx11::string::operator+=((string *)(param_1 + 4),asStack_88);
    std::__cxx11::string::~string(asStack_88);
    break;
  case 4:
    local_1d = FUN_001bd0ec(param_2,&local_bc,&local_c0);
    if (local_1d != '\0') {
      FUN_001c05e8(asStack_70,local_bc,local_c0 - local_bc);
      std::__cxx11::string::operator+=((string *)(param_1 + 4),asStack_70);
      std::__cxx11::string::~string(asStack_70);
    }
    break;
  case 5:
    uVar2 = FUN_001bdb38(param_2);
    FUN_001c02fc(asStack_58,uVar2);
    std::__cxx11::string::operator+=((string *)(param_1 + 4),asStack_58);
    std::__cxx11::string::~string(asStack_58);
    break;
  case 6:
    std::__cxx11::string::operator+=((string *)(param_1 + 4),'[');
    local_1c = FUN_001bde40(param_2);
    for (local_14 = 0; local_14 < local_1c; local_14 = local_14 + 1) {
      if (local_14 != 0) {
        std::__cxx11::string::operator+=((string *)(param_1 + 4),',');
      }
      uVar2 = FUN_001be310(param_2,local_14);
      FUN_001c0ac0(param_1,uVar2);
    }
    std::__cxx11::string::operator+=((string *)(param_1 + 4),']');
    break;
  case 7:
    FUN_001bef6c(avStack_cc,param_2);
    std::__cxx11::string::operator+=((string *)(param_1 + 4),'{');
    local_d0 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                         (avStack_cc);
    while( true ) {
      local_40 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                           (avStack_cc);
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_d0,(__normal_iterator *)&local_40);
      if (!bVar1) break;
      local_18 = __gnu_cxx::
                 __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_d0);
      local_3c = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                           (avStack_cc);
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_d0,(__normal_iterator *)&local_3c);
      if (bVar1) {
        std::__cxx11::string::operator+=((string *)(param_1 + 4),',');
      }
      uVar2 = std::__cxx11::string::data();
      uVar3 = std::__cxx11::string::length();
      FUN_001c05e8(asStack_38,uVar2,uVar3);
      std::__cxx11::string::operator+=((string *)(param_1 + 4),asStack_38);
      std::__cxx11::string::~string(asStack_38);
      if (*(char *)(param_1 + 0x1c) == '\0') {
        pcVar4 = ":";
      }
      else {
        pcVar4 = ": ";
      }
      std::__cxx11::string::operator+=((string *)(param_1 + 4),pcVar4);
      uVar2 = FUN_001be996(param_2,local_18);
      FUN_001c0ac0(param_1,uVar2);
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_d0);
    }
    std::__cxx11::string::operator+=((string *)(param_1 + 4),'}');
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_cc);
  }
  return;
}
