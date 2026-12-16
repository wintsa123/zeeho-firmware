// 功能：实现 WebRtcNsx_InitCore：初始化、分配或创建对象并建立所需关联；调用 WebRtcSpl_ZerosArrayW16、WebRtcSpl_MemSetW16、WebRtcNsx_set_policy_core，使用字符串 "tcAgc_ProcessAnalog"，并访问全局量 DAT_0004666e，根据条件分支处理。
// 名称：WebRtcNsx_InitCore
// 地址：0x32c10
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNsx_InitCore(int *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  if ((param_1 == (int *)0x0) || (((param_2 != 8000 && (param_2 != 16000)) && (param_2 != 32000))))
  {
    return 0xffffffff;
  }
  *param_1 = param_2;
  if (param_2 == 8000) {
    param_1[0xbcd] = 0x50;
    *(undefined2 *)(param_1 + 0x30a) = 0x80;
    param_1[0x30e] = 7;
    param_1[1] = (int)&DAT_0004666e;
    param_1[0x395] = 0x20000;
    param_1[0x311] = 0x40000;
    pcVar2 = (char *)0xcccd;
  }
  else {
    if ((param_2 != 16000) && (param_2 != 32000)) goto LAB_00032c72;
    param_1[0xbcd] = 0xa0;
    *(undefined2 *)(param_1 + 0x30a) = 0x100;
    param_1[0x30e] = 8;
    param_1[1] = (int)&DAT_0004676e;
    param_1[0x395] = 0x33ea4;
    param_1[0x311] = 0x80000;
    pcVar2 = "tcAgc_ProcessAnalog";
  }
  param_1[0x312] = (int)pcVar2;
LAB_00032c72:
  iVar3 = (int)(short)param_1[0x30a] >> 1;
  param_1[0x30b] = iVar3;
  param_1[0x30c] = iVar3 + 1;
  WebRtcSpl_ZerosArrayW16(param_1 + 2,0x100);
  WebRtcSpl_ZerosArrayW16(param_1 + 0x82,0x100);
  WebRtcSpl_ZerosArrayW16(param_1 + 0xb4a,0x100);
  WebRtcSpl_ZerosArrayW16((int)param_1 + 0xb26,0x81);
  piVar1 = param_1 + 0x145;
  do {
    piVar4 = (int *)((int)piVar1 + 2);
    *(undefined2 *)piVar1 = 0x800;
    *(undefined2 *)((int)piVar1 + 0x306) = 0x99;
    piVar1 = piVar4;
  } while (piVar4 != (int *)((int)param_1 + 0x81a));
  param_1[0x2c8] = 0x850042;
  *(undefined2 *)(param_1 + 0x2c9) = 200;
  WebRtcSpl_MemSetW16(param_1 + 0x102,0x4000,0x81);
  param_1[0x30d] = 0;
  *(undefined2 *)((int)param_1 + 0x15aa) = 0x2000;
  piVar1 = param_1 + 0x313;
  piVar4 = param_1 + 0x52a;
  do {
    piVar5 = (int *)((int)piVar4 + 2);
    *(undefined2 *)piVar4 = 0;
    piVar1[0x196] = 0;
    *piVar1 = 0;
    piVar1[0x8a] = 0;
    piVar1[0x111] = 0;
    piVar1 = piVar1 + 1;
    piVar4 = piVar5;
  } while (piVar5 != (int *)((int)param_1 + 0x15aa));
  param_1[0x398] = 0x32;
  param_1[0x397] = 0x32;
  *(undefined2 *)(param_1 + 0x396) = 6;
  param_1[0x39b] = 0x5000;
  param_1[0x39a] = 0x5000;
  param_1[0x394] = param_1[0x395];
  *(undefined2 *)(param_1 + 0x39c) = 0;
  *(undefined2 *)(param_1 + 0x399) = 0;
  param_1[0x420] = 0;
  param_1[0x421] = 0;
  param_1[0x422] = 0;
  WebRtcSpl_ZerosArrayW16(param_1 + 0x56e,1000);
  WebRtcSpl_ZerosArrayW16(param_1 + 0x956,1000);
  WebRtcSpl_ZerosArrayW16(param_1 + 0x762,1000);
  param_1[0x56b] = -1;
  param_1[0x56c] = 0x200;
  param_1[0x56d] = 0;
  param_1[0x41f] = 0;
  param_1[0x41e] = 0;
  param_1[0xbcc] = 0;
  param_1[0xbca] = 0;
  param_1[0xbcb] = 0;
  param_1[0xcce] = 0;
  param_1[0xccf] = 0;
  param_1[0x423] = 0;
  param_1[0x4a5] = 0;
  param_1[0x4a6] = 0;
  param_1[0x4a7] = 0xf;
  param_1[0x4a8] = 0;
  WebRtcNsx_set_policy_core(param_1,0);
  WebRtcNsx_NoiseEstimation = 0x32761;
  WebRtcNsx_PrepareSpectrum = &LAB_000324f4_1;
  WebRtcNsx_SynthesisUpdate = 0x329d9;
  WebRtcNsx_AnalysisUpdate = 0x325d3;
  WebRtcNsx_Denormalize = 0x32679;
  WebRtcNsx_CreateComplexBuffer = &LAB_000325a8_1;
  param_1[0x30f] = 1;
  return 0;
}
