// 功能：记录待中止连接的 HFP 设备地址（仅在连接中状态时保存）。
// 名称：hfp_sink_abort_connecting
// 地址：0x49c84
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_abort_connecting(undefined4 *param_1)

{
  int iVar1;

  iVar1 = hfp_sink_get_state();
  if (iVar1 == 2) {
    DAT_001270eb = *param_1;
    DAT_001270ef = *(undefined2 *)(param_1 + 1);
  }
  return;
}
