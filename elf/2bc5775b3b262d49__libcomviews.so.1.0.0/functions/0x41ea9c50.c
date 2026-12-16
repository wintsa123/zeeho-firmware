// 功能：返回指定掩膜号/纠错级别的 15 位格式信息，掩膜号≥8 返回 0。
// 名称：QRspec_getFormatInfo
// 地址：0x41ea9c50
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRspec_getFormatInfo(uint param_1,int param_2)

{
  if (param_1 < 8) {
    return *(undefined4 *)(&DAT_41eb2fe8 + (param_1 + param_2 * 8) * 4);
  }
  return 0;
}
