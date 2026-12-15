// 功能：对 16 位样本做二倍插值：用 8 个滤波状态产生两倍长度样本。
// 名称：WebRtcSpl_UpsampleBy2
// 地址：0x90008
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_UpsampleBy2(short *param_1,int param_2,undefined2 *param_3,int *param_4)

{
  undefined2 uVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar7 = param_4[1];
  iVar5 = param_4[2];
  iVar9 = param_4[3];
  iVar10 = param_4[4];
  iVar11 = param_4[5];
  iVar13 = param_4[6];
  iVar8 = param_4[7];
  iVar3 = *param_4;
  if (0 < param_2) {
    psVar2 = param_1;
    iVar4 = iVar3;
    iVar6 = iVar5;
    iVar5 = iVar7;
    iVar12 = iVar11;
    iVar14 = iVar13;
    while( true ) {
      iVar3 = *psVar2 * 0x400;
      iVar7 = (iVar3 - iVar5 >> 0x10) * 0xcd4 + iVar4 + ((iVar3 - iVar5 & 0xffffU) * 0xcd4 >> 0x10);
      iVar5 = (iVar7 - iVar6 >> 0x10) * 0x5f79 + iVar5 +
              ((iVar7 - iVar6 & 0xffffU) * 0x5f79 >> 0x10);
      iVar9 = (iVar5 - iVar9 >> 0x10) * 0xc178 + iVar6 +
              ((iVar5 - iVar9 & 0xffffU) * 0xc178 >> 0x10);
      iVar11 = iVar9 + 0x200 >> 10;
      if (iVar9 + 0x200 < 0x2000000) {
        if (iVar11 < -0x8000) {
          uVar1 = 0x8000;
        }
        else {
          uVar1 = (undefined2)iVar11;
        }
      }
      else {
        uVar1 = 0x7fff;
      }
      *param_3 = uVar1;
      iVar11 = (iVar3 - iVar12 >> 0x10) * 0x2fa7 + iVar10 +
               ((iVar3 - iVar12 & 0xffffU) * 0x2fa7 >> 0x10);
      iVar13 = (iVar11 - iVar14 >> 0x10) * 0x925f + iVar12 +
               ((iVar11 - iVar14 & 0xffffU) * 0x925f >> 0x10);
      iVar8 = (iVar13 - iVar8 >> 0x10) * 0xeb5f + iVar14 +
              ((iVar13 - iVar8 & 0xffffU) * 0xeb5f >> 0x10);
      iVar10 = iVar8 + 0x200 >> 10;
      if (iVar8 + 0x200 < 0x2000000) {
        if (iVar10 < -0x8000) {
          uVar1 = 0x8000;
        }
        else {
          uVar1 = (undefined2)iVar10;
        }
      }
      else {
        uVar1 = 0x7fff;
      }
      param_3[1] = uVar1;
      iVar10 = iVar3;
      if (param_1 + (param_2 - 1U & 0xffff) + 1 == psVar2 + 1) break;
      psVar2 = psVar2 + 1;
      iVar4 = iVar3;
      iVar6 = iVar5;
      iVar5 = iVar7;
      iVar12 = iVar11;
      iVar14 = iVar13;
      param_3 = param_3 + 2;
    }
  }
  *(ulonglong *)param_4 = CONCAT44(iVar7,iVar3);
  *(ulonglong *)(param_4 + 2) = CONCAT44(iVar9,iVar5);
  *(ulonglong *)(param_4 + 4) = CONCAT44(iVar11,iVar10);
  *(ulonglong *)(param_4 + 6) = CONCAT44(iVar8,iVar13);
  return;
}
