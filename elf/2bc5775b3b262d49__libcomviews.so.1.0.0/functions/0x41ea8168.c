// 功能：查询微 QR 格式信息位串，参数非法返回 0。
// 名称：MQRspec_getFormatInfo
// 地址：0x41ea8168
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 MQRspec_getFormatInfo(uint param_1,int param_2,int param_3)

{
  if ((((param_1 < 4) && (param_2 - 1U < 4)) && (param_3 != 3)) &&
     (-1 < *(int *)(&DAT_41eb23d4 + (param_2 * 3 + param_3) * 4))) {
    return *(undefined4 *)
            (&DAT_41eb2410 +
            (*(int *)(&DAT_41eb23d4 + (param_2 * 3 + param_3) * 4) + param_1 * 8) * 4);
  }
  return 0;
}
