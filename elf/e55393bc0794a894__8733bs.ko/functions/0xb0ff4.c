// 功能：实现 rtl8733b_read_wmmedca_reg：查询、读取或获取所需数据；调用 rtl8733b_gethwreg，读写参数对象字段。
// 名称：rtl8733b_read_wmmedca_reg
// 地址：0xb0ff4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_read_wmmedca_reg
               (undefined4 param_1,ushort *param_2,ushort *param_3,ushort *param_4,ushort *param_5)

{
  byte local_28;
  byte local_27;
  short local_26;
  byte local_24;
  byte local_23;
  short local_22;
  byte local_20;
  byte local_1f;
  short local_1e;
  byte local_1c;
  byte local_1b;
  short local_1a;

  rtl8733b_gethwreg(param_1,0x1a,&local_1c);
  rtl8733b_gethwreg(param_1,0x1b,&local_20);
  rtl8733b_gethwreg(param_1,0x1c,&local_24);
  rtl8733b_gethwreg(param_1,0x1d,&local_28);
  *param_2 = (ushort)local_1c;
  param_2[1] = local_1b & 0xf;
  param_2[2] = (ushort)(local_1b >> 4);
  param_2[3] = local_1a << 5;
  *param_3 = (ushort)local_20;
  param_3[1] = local_1f & 0xf;
  param_3[2] = (ushort)(local_1f >> 4);
  param_3[3] = local_1e << 5;
  *param_4 = (ushort)local_24;
  param_4[1] = local_23 & 0xf;
  param_4[2] = (ushort)(local_23 >> 4);
  param_4[3] = local_22 << 5;
  *param_5 = (ushort)local_28;
  param_5[1] = local_27 & 0xf;
  param_5[2] = (ushort)(local_27 >> 4);
  param_5[3] = local_26 << 5;
  param_2[1] = (short)(1 << (param_2[1] & 0xff)) - 1;
  param_2[2] = (short)(1 << (param_2[2] & 0xff)) - 1;
  param_3[1] = (short)(1 << (param_3[1] & 0xff)) - 1;
  param_3[2] = (short)(1 << (param_3[2] & 0xff)) - 1;
  param_4[1] = (short)(1 << (param_4[1] & 0xff)) - 1;
  param_4[2] = (short)(1 << (param_4[2] & 0xff)) - 1;
  param_5[1] = (short)(1 << (param_5[1] & 0xff)) - 1;
  param_5[2] = (short)(1 << (param_5[2] & 0xff)) - 1;
  return;
}
