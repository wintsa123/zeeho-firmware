// 功能：计算微 QR 指定版本/纠错级别的数据位长度，表项为 0 时返回 0。
// 名称：MQRspec_getDataLengthBit
// 地址：0x41ea80c4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int MQRspec_getDataLengthBit(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(&DAT_41eb2334 + (param_1 * 5 + param_2) * 4) != 0) {
    iVar1 = (*(int *)(&DAT_41eb2330 + param_1 * 0x14) + -1) *
            (*(int *)(&DAT_41eb2330 + param_1 * 0x14) + -1) + -0x40 +
            *(int *)(&DAT_41eb2334 + (param_1 * 5 + param_2) * 4) * -8;
  }
  return iVar1;
}
