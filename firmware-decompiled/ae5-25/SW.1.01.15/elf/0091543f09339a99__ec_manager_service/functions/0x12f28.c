// 功能：功能未能确认。
// 名称：FUN_00012f28
// 地址：0x12f28
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f28(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x194) = *param_2;
  *(undefined4 *)(param_1 + 0x198) = param_2[1];
  *(undefined4 *)(param_1 + 0x19c) = param_2[2];
  return 0;
}
