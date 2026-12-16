// 功能：二倍插值 16 位到 32 位整数：每输入样本通过两条全通支路产生两个输出点。
// 名称：WebRtcSpl_UpBy2ShortToInt
// 地址：0x8e078
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcSpl_UpBy2ShortToInt(short const*, int, int*, int*) */

void WebRtcSpl_UpBy2ShortToInt(short *param_1,int param_2,int *param_3,int *param_4)

{
  short *psVar2;
  short *psVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (0 < param_2) {
    psVar1 = param_1 + -1;
    iVar5 = 0;
    do {
      psVar1 = psVar1 + 1;
      iVar7 = param_4[4];
      iVar6 = param_4[5];
      iVar3 = param_4[6];
      iVar4 = *psVar1 * 0x8000 + 0x4000;
      param_4[4] = iVar4;
      iVar7 = ((iVar4 - iVar6) + 0x2000 >> 0xe) * 0x335 + iVar7;
      iVar4 = iVar7 - iVar3 >> 0xe;
      param_4[5] = iVar7;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 1;
      }
      iVar6 = iVar4 * 0x17de + iVar6;
      iVar7 = iVar6 - param_4[7] >> 0xe;
      param_4[6] = iVar6;
      if (iVar7 < 0) {
        iVar7 = iVar7 + 1;
      }
      iVar3 = iVar7 * 0x305e + iVar3;
      param_4[7] = iVar3;
      param_3[iVar5 * 2] = iVar3 >> 0xf;
      iVar5 = iVar5 + 1;
    } while (param_2 != iVar5);
    psVar1 = param_1;
    do {
      psVar2 = psVar1 + 1;
      iVar3 = *param_4;
      iVar4 = param_4[1];
      iVar7 = param_4[2];
      iVar5 = *psVar1 * 0x8000 + 0x4000;
      *param_4 = iVar5;
      iVar3 = ((iVar5 - iVar4) + 0x2000 >> 0xe) * 0xbea + iVar3;
      iVar5 = iVar3 - iVar7 >> 0xe;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 1;
      }
      param_4[1] = iVar3;
      iVar4 = iVar5 * 0x2498 + iVar4;
      iVar5 = iVar4 - param_4[3] >> 0xe;
      param_4[2] = iVar4;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 1;
      }
      iVar7 = iVar5 * 0x3ad7 + iVar7;
      param_4[3] = iVar7;
      param_3[1] = iVar7 >> 0xf;
      psVar1 = psVar2;
      param_3 = param_3 + 2;
    } while (param_1 + param_2 != psVar2);
  }
  return;
}
