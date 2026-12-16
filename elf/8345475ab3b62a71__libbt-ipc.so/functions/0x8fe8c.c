// 功能：对 16 位样本做二倍抽取：用 8 个滤波状态做全通低通滤波后输出半长样本。
// 名称：WebRtcSpl_DownsampleBy2
// 地址：0x8fe8c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_DownsampleBy2(short *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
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
  undefined2 uVar13;
  undefined2 *local_64;
  short *local_60;
  int local_5c;
  int local_58;

  iVar11 = param_4[3];
  iVar2 = *param_4;
  iVar8 = param_4[1];
  iVar3 = param_4[2];
  iVar5 = param_4[5];
  iVar6 = param_4[6];
  iVar10 = param_4[7];
  local_5c = param_4[4];
  if (0 < param_2 >> 1) {
    local_64 = (undefined2 *)(param_3 + -2);
    iVar4 = iVar3;
    iVar12 = iVar5;
    iVar7 = iVar6;
    iVar9 = iVar8;
    local_58 = iVar2;
    do {
      local_60 = param_1 + 2;
      iVar1 = param_1[1] * 0x400;
      iVar2 = *param_1 * 0x400;
      iVar8 = (iVar2 - iVar9 >> 0x10) * 0x2fa7 + local_58 +
              ((iVar2 - iVar9 & 0xffffU) * 0x2fa7 >> 0x10);
      iVar5 = (iVar1 - iVar12 >> 0x10) * 0xcd4 + local_5c +
              ((iVar1 - iVar12 & 0xffffU) * 0xcd4 >> 0x10);
      iVar3 = (iVar8 - iVar4 >> 0x10) * 0x925f + iVar9 +
              ((iVar8 - iVar4 & 0xffffU) * 0x925f >> 0x10);
      iVar6 = (iVar5 - iVar7 >> 0x10) * 0x5f79 + iVar12 +
              ((iVar5 - iVar7 & 0xffffU) * 0x5f79 >> 0x10);
      iVar11 = (iVar3 - iVar11 >> 0x10) * 0xeb5f + iVar4 +
               ((iVar3 - iVar11 & 0xffffU) * 0xeb5f >> 0x10);
      iVar10 = (iVar6 - iVar10 >> 0x10) * 0xc178 + iVar7 +
               ((iVar6 - iVar10 & 0xffffU) * 0xc178 >> 0x10);
      iVar12 = iVar10 + iVar11 + 0x400;
      iVar4 = iVar12 >> 0xb;
      if (iVar12 < 0x4000000) {
        uVar13 = (undefined2)iVar4;
        if (iVar4 < -0x8000) {
          uVar13 = 0x8000;
        }
      }
      else {
        uVar13 = 0x7fff;
      }
      local_64 = local_64 + 1;
      *local_64 = uVar13;
      iVar4 = iVar3;
      iVar12 = iVar5;
      iVar7 = iVar6;
      iVar9 = iVar8;
      local_5c = iVar1;
      local_58 = iVar2;
      param_1 = local_60;
    } while ((undefined2 *)(param_3 + ((param_2 >> 1) - 1U & 0xffff) * 2) != local_64);
  }
  *(ulonglong *)param_4 = CONCAT44(iVar8,iVar2);
  *(ulonglong *)(param_4 + 2) = CONCAT44(iVar11,iVar3);
  *(ulonglong *)(param_4 + 4) = CONCAT44(iVar5,local_5c);
  *(ulonglong *)(param_4 + 6) = CONCAT44(iVar10,iVar6);
  return;
}
