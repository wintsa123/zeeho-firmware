// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00030758
// 地址：0x30758
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030758(int param_1,undefined4 *param_2)

{
  int iVar1;

  *param_2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0xc) = param_2;
  iVar1 = *(int *)(param_1 + 0x14) + -1;
  *(int *)(param_1 + 0x14) = iVar1;
  return iVar1 == 0;
}
