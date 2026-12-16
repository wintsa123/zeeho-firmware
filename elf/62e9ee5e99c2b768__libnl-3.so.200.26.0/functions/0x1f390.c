// 功能：实现 nl_us2ticks：处理相关业务逻辑；调用 FUN_0001ead8、VectorUnsignedToFloat，操作全局量 DAT_000353a0，返回处理结果。
// 名称：nl_us2ticks
// 地址：0x1f390
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_us2ticks(undefined4 param_1)

{
  uint in_fpscr;
  double dVar1;

  FUN_0001ead8();
  dVar1 = (double)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (uint)(0.0 < dVar1 * DAT_000353a0) * (int)(longlong)(dVar1 * DAT_000353a0);
}
