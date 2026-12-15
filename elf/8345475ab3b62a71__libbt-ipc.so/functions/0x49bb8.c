// 功能：获取 HFP 用户号码信息：已有数据时返回，否则在需要时调用 general_operations(0xf) 查询。
// 名称：hfp_sink_get_subs_num
// 地址：0x49bb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 * hfp_sink_get_subs_num(int param_1)

{
  if (DAT_00126e7d != '\0') {
    return &DAT_00126e7d;
  }
  if (param_1 == 0) {
    return (undefined1 *)0x0;
  }
  lib_hfp_hf_general_operations(0xf,&DAT_00126e70,0);
  return (undefined1 *)0x0;
}
