// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000122c0、spnetwork::SPNetworkManager::create、std::__cxx11::string::_M_dispose，操作全局量 DAT_00013a59，返回处理结果。
// 名称：FUN_00012498
// 地址：0x12498
// 组件：nw_demo
// 反编译器：Ghidra 12.2

undefined4 FUN_00012498(void)

{
  undefined4 uVar1;
  string asStack_28 [28];

  FUN_000122c0(asStack_28,&DAT_00013a59);
  uVar1 = spnetwork::SPNetworkManager::create(asStack_28);
  std::__cxx11::string::_M_dispose();
  return uVar1;
}
