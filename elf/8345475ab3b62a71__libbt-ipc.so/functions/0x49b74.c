// 功能：按索引获取 HFP CLCC 通话信息条目（共 DAT_00126ff5 条，每条0x25字节）。
// 名称：hfp_sink_get_clcc_info
// 地址：0x49b74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 * hfp_sink_get_clcc_info(uint param_1)

{
  undefined1 *puVar1;

  bw_debug(0,"%s,[%u/%u]","hfp_sink_get_clcc_info",param_1 + 1,DAT_00126ff5);
  if (param_1 < DAT_00126ff5) {
    puVar1 = &DAT_00126ea8 + param_1 * 0x25;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}
