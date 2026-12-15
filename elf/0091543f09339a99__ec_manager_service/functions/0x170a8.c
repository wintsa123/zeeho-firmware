// 功能：析构动作名映射表对象：写入虚表 PTR_FUN_000170a8 并调用 FUN_00015dcc 递归释放红黑树全部节点。
// 名称：FUN_000170a8
// 地址：0x170a8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000170a8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000170a8_1_0002a8c4;
  FUN_00015dcc();
  return param_1;
}
