// 功能：把 32 kHz 整数样本重采样到 22 kHz 整数样本，每 16 点输入产生 11 点输出。
// 名称：WebRtcSpl_32khzTo22khzIntToInt
// 地址：0x8fa18
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcSpl_32khzTo22khzIntToInt(int const*, int*, int) */

void WebRtcSpl_32khzTo22khzIntToInt(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int local_40;

  if (0 < param_3) {
    piVar11 = param_2 + 3;
    local_40 = 0;
    do {
      piVar11[-3] = param_1[3] * 0x8000 + 0x4000;
      local_40 = local_40 + 1;
      iVar4 = param_1[0x16];
      iVar5 = param_1[0x15];
      iVar6 = param_1[0x14];
      iVar9 = param_1[0x12];
      iVar1 = param_1[0x13];
      iVar2 = param_1[0x11];
      iVar10 = param_1[0x10];
      iVar3 = param_1[0xf];
      piVar11[-2] = param_1[8] * -0x9a +
                    param_1[7] * 0x3b1 +
                    param_1[6] * -0xe6f +
                    param_1[5] * 0x4187 +
                    param_1[4] * 0x5ba0 +
                    param_1[3] * -0x18bd +
                    param_1[2] * 0x937 + param_1[1] * -0x2c8 + *param_1 * 0x7f + 0x4000;
      piVar11[7] = param_1[0xe] * -0x9a +
                   iVar3 * 0x3b1 +
                   iVar10 * -0xe6f +
                   iVar2 * 0x4187 +
                   iVar9 * 0x5ba0 +
                   iVar1 * -0x18bd + iVar6 * 0x937 + iVar5 * -0x2c8 + iVar4 * 0x7f + 0x4000;
      iVar5 = param_1[0x14];
      iVar1 = param_1[0x13];
      iVar2 = param_1[0x12];
      iVar6 = param_1[0x11];
      iVar9 = param_1[0x10];
      iVar10 = param_1[0xf];
      iVar3 = param_1[0xe];
      iVar4 = param_1[0xd];
      piVar11[-1] = param_1[10] * 0x26 +
                    param_1[9] * -0xda +
                    param_1[8] * 0x2f8 +
                    param_1[7] * -0x914 +
                    param_1[6] * 0x7e6e +
                    param_1[5] * 0xae1 +
                    param_1[4] * -0x33e + param_1[3] * 0xe6 + param_1[2] * -0x27 + 0x4000;
      piVar11[6] = param_1[0xc] * 0x26 +
                   iVar4 * -0xda +
                   iVar3 * 0x2f8 +
                   iVar10 * -0x914 +
                   iVar9 * 0x7e6e +
                   iVar6 * 0xae1 + iVar2 * -0x33e + iVar1 * 0xe6 + iVar5 * -0x27 + 0x4000;
      FUN_0008f4a8(param_1 + 3,param_1 + 0x13,&DAT_000c037c,piVar11,piVar11 + 5);
      FUN_0008f4a8(param_1 + 5,param_1 + 0x11,&DAT_000c038e,piVar11 + 1,piVar11 + 4);
      piVar7 = piVar11 + 3;
      piVar8 = piVar11 + 2;
      piVar11 = piVar11 + 0xb;
      FUN_0008f4a8(param_1 + 6,param_1 + 0x10,&DAT_000c03a0,piVar8,piVar7);
      param_1 = param_1 + 0x10;
    } while (param_3 != local_40);
  }
  return;
}
