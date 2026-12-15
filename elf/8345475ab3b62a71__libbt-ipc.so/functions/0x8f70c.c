// 功能：把 16 kHz PCM 重采样到 22 kHz：每 0x28 点经 2 倍上采样和 9 抽头滤波生成 0x6e 点输出。
// 名称：WebRtcSpl_Resample16khzTo22khz
// 地址：0x8f70c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample16khzTo22khz(short *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  short *local_50;
  int local_4c;
  int local_48;

  local_48 = -0x8000;
  local_50 = param_1;
  local_4c = param_2;
  do {
    WebRtcSpl_UpBy2ShortToInt(local_50,0x28,param_4 + 8,param_3);
    *param_4 = param_3[8];
    param_4[1] = param_3[9];
    param_4[2] = param_3[10];
    param_4[3] = param_3[0xb];
    param_4[4] = param_3[0xc];
    param_4[5] = param_3[0xd];
    param_4[6] = param_3[0xe];
    param_4[7] = param_3[0xf];
    param_3[8] = param_4[0x50];
    param_3[9] = param_4[0x51];
    param_3[10] = param_4[0x52];
    param_3[0xb] = param_4[0x53];
    param_3[0xc] = param_4[0x54];
    param_3[0xd] = param_4[0x55];
    param_3[0xe] = param_4[0x56];
    param_3[0xf] = param_4[0x57];
    iVar3 = local_4c + 2;
    piVar5 = param_4;
    do {
      iVar1 = local_48;
      if (-0x8000 < piVar5[3]) {
        iVar1 = piVar5[3];
      }
      if (0x7ffe < iVar1) {
        iVar1 = 0x7fff;
      }
      *(short *)(iVar3 + -2) = (short)iVar1;
      FUN_0008f568(piVar5,piVar5 + 0x16,&DAT_000c0358,iVar3,iVar3 + 0x12);
      FUN_0008f568(piVar5 + 2,piVar5 + 0x14,&DAT_000c036a,iVar3 + 2,iVar3 + 0x10);
      FUN_0008f568(piVar5 + 3,piVar5 + 0x13,&DAT_000c037c,iVar3 + 4,iVar3 + 0xe);
      iVar4 = iVar3 + 0x16;
      FUN_0008f568(piVar5 + 5,piVar5 + 0x11,&DAT_000c038e,iVar3 + 6,iVar3 + 0xc);
      iVar2 = piVar5[0xe] * -0x6e +
              piVar5[0xd] * 0x297 +
              piVar5[0xc] * -0x9b0 +
              piVar5[10] * 0x7238 +
              piVar5[9] * -0x151e +
              piVar5[8] * 0x76c + piVar5[7] * -0x230 + piVar5[6] * 0x62 + 0x4000 +
              piVar5[0xb] * 0x24cf >> 0xf;
      iVar1 = piVar5[8] * -0x6e +
              piVar5[9] * 0x297 +
              piVar5[10] * -0x9b0 +
              piVar5[0xc] * 0x7238 +
              piVar5[0xd] * -0x151e +
              piVar5[0xe] * 0x76c + piVar5[0xf] * -0x230 + piVar5[0x10] * 0x62 + 0x4000 +
              piVar5[0xb] * 0x24cf >> 0xf;
      if (iVar2 < -0x8000) {
        iVar2 = local_48;
      }
      if (0x7ffe < iVar2) {
        iVar2 = 0x7fff;
      }
      *(short *)(iVar3 + 8) = (short)iVar2;
      if (iVar1 < -0x8000) {
        iVar1 = local_48;
      }
      if (0x7ffe < iVar1) {
        iVar1 = 0x7fff;
      }
      *(short *)(iVar3 + 10) = (short)iVar1;
      iVar3 = iVar4;
      piVar5 = piVar5 + 0x10;
    } while (iVar4 != local_4c + 0x70);
    local_4c = local_4c + 0x6e;
    local_50 = local_50 + 0x28;
  } while (local_50 != param_1 + 0xa0);
  return;
}
