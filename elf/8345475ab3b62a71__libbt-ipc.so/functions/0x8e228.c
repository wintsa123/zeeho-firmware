// 功能：二倍插值 32 位整数并饱和转换为 16 位：每输入样本输出两个 short。
// 名称：WebRtcSpl_UpBy2IntToShort
// 地址：0x8e228
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcSpl_UpBy2IntToShort(int const*, int, short*, int*) */

void WebRtcSpl_UpBy2IntToShort(int *param_1,int param_2,short *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (0 < param_2) {
    piVar2 = param_1 + -1;
    iVar1 = param_4[7];
    iVar7 = 0;
    iVar4 = param_4[6];
    iVar5 = param_4[5];
    iVar6 = param_4[4];
    do {
      piVar2 = piVar2 + 1;
      iVar8 = *piVar2;
      iVar6 = ((iVar8 - iVar5) + 0x2000 >> 0xe) * 0x335 + iVar6;
      iVar5 = ((iVar6 - iVar4 >> 0xe) - (iVar6 - iVar4 >> 0x1f)) * 0x17de + iVar5;
      iVar1 = ((iVar5 - iVar1 >> 0xe) - (iVar5 - iVar1 >> 0x1f)) * 0x305e + iVar4;
      iVar4 = iVar1 >> 0xf;
      if (iVar4 < -0x8000) {
        iVar4 = -0x8000;
      }
      *(ulonglong *)(param_4 + 4) = CONCAT44(iVar6,iVar8);
      *(ulonglong *)(param_4 + 6) = CONCAT44(iVar1,iVar5);
      if (0x7ffe < iVar4) {
        iVar4 = 0x7fff;
      }
      param_3[iVar7 * 2] = (short)iVar4;
      iVar7 = iVar7 + 1;
      iVar4 = iVar5;
      iVar5 = iVar6;
      iVar6 = iVar8;
    } while (param_2 != iVar7);
    iVar1 = param_4[3];
    piVar2 = param_1;
    iVar4 = param_4[2];
    iVar5 = param_4[1];
    iVar6 = *param_4;
    do {
      piVar3 = piVar2 + 1;
      iVar7 = *piVar2;
      iVar6 = ((iVar7 - iVar5) + 0x2000 >> 0xe) * 0xbea + iVar6;
      iVar5 = ((iVar6 - iVar4 >> 0xe) - (iVar6 - iVar4 >> 0x1f)) * 0x2498 + iVar5;
      iVar1 = ((iVar5 - iVar1 >> 0xe) - (iVar5 - iVar1 >> 0x1f)) * 0x3ad7 + iVar4;
      iVar4 = iVar1 >> 0xf;
      if (iVar4 < -0x8000) {
        iVar4 = -0x8000;
      }
      if (0x7ffe < iVar4) {
        iVar4 = 0x7fff;
      }
      *(ulonglong *)param_4 = CONCAT44(iVar6,iVar7);
      *(ulonglong *)(param_4 + 2) = CONCAT44(iVar1,iVar5);
      param_3[1] = (short)iVar4;
      piVar2 = piVar3;
      param_3 = param_3 + 2;
      iVar4 = iVar5;
      iVar5 = iVar6;
      iVar6 = iVar7;
    } while (piVar3 != param_1 + param_2);
  }
  return;
}
