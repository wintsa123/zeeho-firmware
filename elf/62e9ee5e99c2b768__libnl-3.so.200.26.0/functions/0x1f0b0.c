// 功能：实现 nl_cancel_down_us：处理相关业务逻辑；调用 VectorUnsignedToFloat、VectorSignedToFloat，操作全局量 DAT_00023248、DAT_00023030，根据条件分支处理，读写参数对象字段。
// 名称：nl_cancel_down_us
// 地址：0x1f0b0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cancel_down_us(uint param_1,undefined4 *param_2)

{
  uint in_fpscr;
  undefined8 uVar1;
  double dVar2;

  if (999999 < param_1) {
    dVar2 = (double)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    *param_2 = &DAT_00023248;
    return SUB84(dVar2 / 1000000.0,0);
  }
  if (param_1 < 1000) {
    uVar1 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    *param_2 = &DAT_00023030;
    return (int)uVar1;
  }
  dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  *param_2 = &DAT_0002302c;
  return SUB84(dVar2 / 1000.0,0);
}
