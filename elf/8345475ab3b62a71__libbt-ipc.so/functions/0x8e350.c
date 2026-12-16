// 功能：低通并二倍抽取 16 位到 32 位整数：利用全通 QMF 支路滤波后降采样。
// 名称：WebRtcSpl_LPBy2ShortToInt
// 地址：0x8e350
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcSpl_LPBy2ShortToInt(short const*, int, int*, int*) */

void WebRtcSpl_LPBy2ShortToInt(short *param_1,int param_2,int *param_3,int *param_4)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar4 = param_2 >> 1;
  iVar7 = param_4[0xc];
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      iVar6 = *param_4;
      iVar9 = param_4[1];
      *param_4 = iVar7;
      iVar8 = param_4[2];
      iVar6 = ((iVar7 - iVar9) + 0x2000 >> 0xe) * 0xbea + iVar6;
      iVar7 = iVar6 - iVar8 >> 0xe;
      param_4[1] = iVar6;
      if (iVar7 < 0) {
        iVar7 = iVar7 + 1;
      }
      iVar9 = iVar7 * 0x2498 + iVar9;
      sVar2 = param_1[iVar3 * 2 + 1];
      iVar7 = iVar9 - param_4[3] >> 0xe;
      param_4[2] = iVar9;
      if (iVar7 < 0) {
        iVar7 = iVar7 + 1;
      }
      iVar8 = iVar7 * 0x3ad7 + iVar8;
      iVar7 = sVar2 * 0x8000 + 0x4000;
      param_4[3] = iVar8;
      param_3[iVar3 * 2] = iVar8 >> 1;
      iVar3 = iVar3 + 1;
    } while (iVar4 != iVar3);
    iVar7 = 0;
    do {
      iVar6 = param_4[4];
      iVar9 = param_4[5];
      iVar8 = param_4[6];
      iVar3 = param_1[iVar7 * 2] * 0x8000 + 0x4000;
      param_4[4] = iVar3;
      iVar6 = ((iVar3 - iVar9) + 0x2000 >> 0xe) * 0x335 + iVar6;
      iVar3 = iVar6 - iVar8 >> 0xe;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      param_4[5] = iVar6;
      iVar9 = iVar3 * 0x17de + iVar9;
      iVar3 = iVar9 - param_4[7] >> 0xe;
      param_4[6] = iVar9;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      iVar8 = iVar3 * 0x305e + iVar8;
      param_4[7] = iVar8;
      param_3[iVar7 * 2] = param_3[iVar7 * 2] + (iVar8 >> 1) >> 0xf;
      iVar7 = iVar7 + 1;
    } while (iVar4 != iVar7);
    iVar7 = 0;
    do {
      iVar6 = param_4[8];
      iVar9 = param_4[9];
      iVar3 = param_4[10];
      iVar8 = param_1[iVar7 * 2] * 0x8000 + 0x4000;
      param_4[8] = iVar8;
      iVar6 = ((iVar8 - iVar9) + 0x2000 >> 0xe) * 0xbea + iVar6;
      iVar8 = iVar6 - iVar3 >> 0xe;
      param_4[9] = iVar6;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 1;
      }
      iVar9 = iVar8 * 0x2498 + iVar9;
      iVar6 = iVar9 - param_4[0xb] >> 0xe;
      param_4[10] = iVar9;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      iVar3 = iVar6 * 0x3ad7 + iVar3;
      param_4[0xb] = iVar3;
      param_3[iVar7 * 2 + 1] = iVar3 >> 1;
      iVar7 = iVar7 + 1;
    } while (iVar4 != iVar7);
    psVar5 = param_1 + iVar4 * 2;
    do {
      psVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      iVar7 = param_4[0xc];
      iVar6 = param_4[0xd];
      iVar3 = param_4[0xe];
      iVar4 = *psVar1 * 0x8000 + 0x4000;
      param_4[0xc] = iVar4;
      iVar7 = ((iVar4 - iVar6) + 0x2000 >> 0xe) * 0x335 + iVar7;
      iVar4 = iVar7 - iVar3 >> 0xe;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 1;
      }
      param_4[0xd] = iVar7;
      iVar6 = iVar4 * 0x17de + iVar6;
      iVar4 = iVar6 - param_4[0xf] >> 0xe;
      param_4[0xe] = iVar6;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar4 * 0x305e + iVar3;
      param_4[0xf] = iVar3;
      param_3[1] = param_3[1] + (iVar3 >> 1) >> 0xf;
      param_3 = param_3 + 2;
    } while (psVar5 != param_1);
  }
  return;
}
