// 功能：保存查询时按设备类排除的过滤值，供查询过滤逻辑使用。
// 名称：lib_gap_inquiry_set_cod_exclude_parameter
// 地址：0x56d1c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_inquiry_set_cod_exclude_parameter(undefined4 param_1)

{
  *(undefined4 *)(DAT_00159b68 + 0x6a0) = param_1;
  return;
}
