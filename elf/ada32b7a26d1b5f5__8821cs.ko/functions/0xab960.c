// 功能：实现 EXhalbtcoutsrc_dbg_control：处理相关业务逻辑；调用 FUN_000a8fe0，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_dbg_control
// 地址：0xab960
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_dbg_control(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x350) + 1;
  }
  return;
}
