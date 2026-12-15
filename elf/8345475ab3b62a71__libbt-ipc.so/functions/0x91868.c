// 功能：执行二倍抽取滤波：用两路全通状态和系数 0x147b/0x570 将输入降采样一半。
// 名称：WebRtcVad_Downsampling
// 地址：0x91868
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcVad_Downsampling(short*, short*, int*, int) */

void WebRtcVad_Downsampling(short *param_1,short *param_2,int *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;

  iVar6 = *param_3;
  iVar5 = param_3[1];
  if (0 < param_4 >> 1) {
    psVar3 = param_2;
    do {
      sVar1 = (short)(iVar6 >> 1) + (short)(*param_1 * 0x147b >> 0xe);
      *psVar3 = sVar1;
      iVar6 = (int)*param_1 - (sVar1 * 0x147b >> 0xc);
      sVar2 = (short)(iVar5 >> 1) + (short)(param_1[1] * 0x570 >> 0xe);
      psVar4 = psVar3 + 1;
      *psVar3 = sVar2 + sVar1;
      iVar5 = (int)param_1[1] - (sVar2 * 0x570 >> 0xc);
      psVar3 = psVar4;
      param_1 = param_1 + 2;
    } while (param_2 + (param_4 >> 1) != psVar4);
  }
  *param_3 = iVar6;
  param_3[1] = iVar5;
  return;
}
