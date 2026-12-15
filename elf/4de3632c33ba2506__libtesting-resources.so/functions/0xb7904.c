// 功能：类型参数化测试的注册辅助：解析套件 SetUp/TearDown 钩子与工厂并调用 MakeAndRegisterTestInfo。
// 名称：FUN_000b7904
// 地址：0xb7904
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000b7904(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5,int param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  CodeLocation aCStack_84 [28];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  undefined1 auStack_4c [52];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_68,param_5,aaStack_50);
  testing::internal::CodeLocation::CodeLocation(aCStack_84,asStack_68,param_6);
  uVar1 = FUN_000b88d6();
  uVar2 = FUN_000b88ec(param_5,param_6);
  uVar3 = FUN_000b89d0(param_5,param_6);
  uVar4 = FUN_000b88c0(param_7);
  FUN_000a64c2(auStack_4c,uVar4);
  pvVar5 = operator_new(0x38);
  FUN_000b78a8(pvVar5,auStack_4c);
  uVar1 = testing::internal::MakeAndRegisterTestInfo
                    (param_1,param_2,param_3,param_4,aCStack_84,uVar1,uVar2,uVar3,pvVar5);
  FUN_000a649e(auStack_4c);
  testing::internal::CodeLocation::~CodeLocation(aCStack_84);
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  return uVar1;
}
