// 功能：执行 44.1 kHz 到 32 kHz 的分数倍重采样：对每 11 点输入块生成 8 点输出。
// 名称：WebRtcSpl_Resample44khzTo32khz
// 地址：0x8d738
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample44khzTo32khz(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_5c;

  if (0 < param_3) {
    local_5c = 0;
    do {
      *param_2 = param_1[3] * 0x8000 + 0x4000;
      local_5c = local_5c + 1;
      param_2[4] = param_1[0xd] * 0x7e +
                   param_1[0xc] * -0x2c8 +
                   param_1[0xb] * 0x931 +
                   param_1[10] * -0x1866 +
                   param_1[9] * 0x54bb +
                   param_1[8] * 0x48ab +
                   param_1[7] * -0xf17 + param_1[6] * 0x3ce + param_1[5] * -0x9c + 0x4000;
      iVar5 = param_1[0x11];
      iVar6 = param_1[0x10];
      iVar2 = param_1[0xf];
      iVar3 = param_1[0xe];
      iVar7 = param_1[0xc];
      iVar1 = param_1[0xd];
      iVar4 = param_1[0xb];
      iVar8 = param_1[10];
      param_2[1] = param_1[8] * -0x8a +
                   param_1[7] * 0x34d +
                   param_1[6] * -0xcad +
                   param_1[5] * 0x34d9 +
                   param_1[4] * 0x669b +
                   param_1[3] * -0x1827 +
                   param_1[2] * 0x8c5 + param_1[1] * -0x29d + *param_1 * 0x75 + 0x4000;
      param_2[7] = param_1[9] * -0x8a +
                   iVar8 * 0x34d +
                   iVar4 * -0xcad +
                   iVar7 * 0x34d9 +
                   iVar1 * 0x669b +
                   iVar3 * -0x1827 + iVar2 * 0x8c5 + iVar6 * -0x29d + iVar5 * 0x75 + 0x4000;
      iVar6 = param_1[0xf];
      iVar1 = param_1[0xe];
      iVar2 = param_1[0xd];
      iVar8 = param_1[0xc];
      iVar3 = param_1[0xb];
      iVar7 = param_1[8];
      iVar5 = param_1[10];
      iVar4 = param_1[9];
      param_2[2] = iVar5 * 0x5b +
                   iVar4 * -0x20c +
                   iVar7 * 0x6fd +
                   param_1[7] * -0x1412 +
                   param_1[6] * 0x745e +
                   param_1[5] * 0x2154 +
                   param_1[4] * -0x8eb + param_1[3] * 0x264 + param_1[2] * -0x65 + 0x4000;
      param_2[6] = param_1[7] * 0x5b +
                   iVar7 * -0x20c +
                   iVar4 * 0x6fd +
                   iVar5 * -0x1412 +
                   iVar3 * 0x745e +
                   iVar8 * 0x2154 + iVar2 * -0x8eb + iVar1 * 0x264 + iVar6 * -0x65 + 0x4000;
      iVar2 = param_1[0xe];
      iVar1 = param_1[0xd];
      iVar3 = param_1[0xc];
      iVar7 = param_1[8];
      iVar4 = param_1[7];
      iVar5 = param_1[0xb];
      iVar8 = param_1[10];
      iVar6 = param_1[9];
      param_2[3] = iVar5 * -0x35 +
                   iVar8 * 0x13b +
                   iVar6 * -0x47b +
                   iVar7 * 0xf5d +
                   iVar4 * 0x7d0a +
                   param_1[6] * -0xbf8 +
                   param_1[5] * 0x3f8 + param_1[4] * -0x124 + param_1[3] * 0x32 + 0x4000;
      param_2[5] = param_1[6] * -0x35 +
                   iVar4 * 0x13b +
                   iVar7 * -0x47b +
                   iVar6 * 0xf5d +
                   iVar8 * 0x7d0a +
                   iVar5 * -0xbf8 + iVar3 * 0x3f8 + iVar1 * -0x124 + iVar2 * 0x32 + 0x4000;
      param_1 = param_1 + 0xb;
      param_2 = param_2 + 8;
    } while (param_3 != local_5c);
  }
  return;
}
