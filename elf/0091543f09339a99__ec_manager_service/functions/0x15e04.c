// 功能：析构 vtable 0x2a7fc 对应的映射对象：重设虚表后调用 0x15dcc 释放其红黑树节点。
// 名称：FUN_00015e04
// 地址：0x15e04
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015e04(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015e04_1_0002a7fc;
  FUN_00015dcc();
  return param_1;
}
