// 功能：AGC 饱和控制：统计超过阈值的段数并衰减饱和计数器，超限时置饱和标志。
// 名称：WebRtcAgc_SaturationCtrl
// 地址：0x86b28
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_SaturationCtrl(Agc_t*, unsigned char*, int*) */

void WebRtcAgc_SaturationCtrl(Agc_t *param_1,uchar *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short unaff_r5;

  iVar4 = *param_3;
  sVar1 = *(short *)(param_1 + 0x116);
  if (0x36bfffff < iVar4) {
    unaff_r5 = (short)(iVar4 >> 0x14);
  }
  iVar5 = param_3[1];
  if (0x36bfffff < iVar4) {
    sVar1 = sVar1 + unaff_r5;
    *(short *)(param_1 + 0x116) = sVar1;
  }
  iVar4 = param_3[2];
  if (0x36bfffff < iVar5) {
    sVar1 = sVar1 + (short)(iVar5 >> 0x14);
    *(short *)(param_1 + 0x116) = sVar1;
  }
  iVar5 = param_3[3];
  if (0x36bfffff < iVar4) {
    sVar1 = sVar1 + (short)(iVar4 >> 0x14);
    *(short *)(param_1 + 0x116) = sVar1;
  }
  iVar4 = param_3[4];
  if (0x36bfffff < iVar5) {
    sVar1 = sVar1 + (short)(iVar5 >> 0x14);
    *(short *)(param_1 + 0x116) = sVar1;
  }
  iVar5 = param_3[5];
  if (0x36bfffff < iVar4) {
    sVar1 = sVar1 + (short)(iVar4 >> 0x14);
    *(short *)(param_1 + 0x116) = sVar1;
  }
  iVar4 = param_3[6];
  if (0x36bfffff < iVar5) {
    sVar1 = sVar1 + (short)(iVar5 >> 0x14);
    *(short *)(param_1 + 0x116) = sVar1;
  }
  iVar5 = param_3[7];
  if (0x36bfffff < iVar4) {
    sVar1 = sVar1 + (short)(iVar4 >> 0x14);
    *(short *)(param_1 + 0x116) = sVar1;
  }
  iVar4 = (int)sVar1;
  iVar6 = param_3[8];
  if (0x36bfffff < iVar5) {
    iVar4 = iVar4 + (iVar5 >> 0x14);
  }
  iVar2 = param_3[9];
  if (0x36bfffff < iVar5) {
    sVar1 = (short)iVar4;
    iVar4 = (int)sVar1;
    *(short *)(param_1 + 0x116) = sVar1;
  }
  if (0x36bfffff < iVar6) {
    sVar1 = (short)iVar4 + (short)(iVar6 >> 0x14);
    iVar4 = (int)sVar1;
    *(short *)(param_1 + 0x116) = sVar1;
  }
  if (0x36bfffff < iVar2) {
    sVar1 = (short)iVar4 + (short)(iVar2 >> 0x14);
    iVar4 = (int)sVar1;
    *(short *)(param_1 + 0x116) = sVar1;
  }
  if (iVar4 < 0x61a9) {
    uVar3 = (undefined2)((short)iVar4 * 0x7eb8 >> 0xf);
  }
  else {
    uVar3 = 0;
    *param_2 = '\x01';
  }
  *(undefined2 *)(param_1 + 0x116) = uVar3;
  return;
}
