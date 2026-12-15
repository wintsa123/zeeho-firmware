// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001261c、spnetwork::SPNetworkManager::create、std::__cxx11::string::_M_dispose，操作全局量 DAT_0001316e，返回处理结果。
// 名称：FUN_00012b68
// 地址：0x12b68
// 组件：nw_control
// 反编译器：Ghidra 12.2

undefined4 FUN_00012b68(void)

{
  undefined4 uVar1;
  string asStack_28 [28];

  FUN_0001261c(asStack_28,&DAT_0001316e);
  uVar1 = spnetwork::SPNetworkManager::create(asStack_28);
  std::__cxx11::string::_M_dispose();
  return uVar1;
}
