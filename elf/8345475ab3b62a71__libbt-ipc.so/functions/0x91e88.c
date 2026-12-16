// 功能：查询 CVSD PLC 余弦窗系数表，越界返回 0。
// 名称：cvsd_plc_rcos
// 地址：0x91e88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* cvsd_plc_rcos(int) */

undefined4 cvsd_plc_rcos(int param_1)

{
  if (param_1 < 9) {
    return (&DAT_000c0968)[param_1];
  }
  return 0;
}
