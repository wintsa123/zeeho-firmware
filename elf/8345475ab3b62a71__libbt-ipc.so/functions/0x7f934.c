// 功能：获取 AEC 统计指标：从核心回声统计结果换算并填充 ERL/ERLE/非线性处理等指标结构。
// 名称：WebRtcAec_GetMetrics
// 地址：0x7f934
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_GetMetrics(int param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_38;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_14;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == (undefined8 *)0x0) {
    uVar2 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee3;
  }
  else if (*(short *)(param_1 + 0x24) == 0x2a) {
    WebRtcAec_GetEchoStats
              (*(AecCore **)(param_1 + 100),(Stats *)&local_74,(Stats *)&local_50,(Stats *)&local_2c
              );
    *(int *)(param_2 + 2) = (int)local_74;
    if ((local_5c <= -100.0) || (local_70 <= -100.0)) {
      iVar3 = -100;
    }
    else {
      iVar3 = (int)(local_70 * 0.3 + local_5c * 0.7);
    }
    *(int *)((int)param_2 + 0x14) = iVar3;
    if (local_6c < 100.0) {
      iVar4 = (int)local_6c;
    }
    else {
      iVar4 = -100;
    }
    *(int *)(param_2 + 3) = (int)local_68;
    *(int *)((int)param_2 + 0x1c) = iVar4;
    *(int *)(param_2 + 4) = (int)local_50;
    if ((local_38 <= -100.0) || (local_4c <= -100.0)) {
      iVar4 = -100;
    }
    else {
      iVar4 = (int)(local_4c * 0.3 + local_38 * 0.7);
    }
    *(int *)((int)param_2 + 0x24) = iVar4;
    if (local_48 < 100.0) {
      iVar5 = (int)local_48;
    }
    else {
      iVar5 = -100;
    }
    *(int *)(param_2 + 5) = (int)local_44;
    *(int *)((int)param_2 + 0x2c) = iVar5;
    if ((iVar3 < -99) || (iVar4 < -99)) {
      iVar3 = -100;
    }
    else {
      iVar3 = iVar3 + iVar4;
    }
    *param_2 = CONCAT44(iVar3,iVar3);
    param_2[1] = CONCAT44(iVar3,iVar3);
    *(int *)(param_2 + 6) = (int)local_2c;
    if ((local_14 <= -100.0) || (local_28 <= -100.0)) {
      iVar3 = -100;
    }
    else {
      iVar3 = (int)(local_28 * 0.3 + local_14 * 0.7);
    }
    *(int *)((int)param_2 + 0x34) = iVar3;
    bVar1 = local_24 < 100.0;
    if (bVar1) {
      local_24 = (float)(int)local_24;
    }
    else {
      *(undefined4 *)((int)param_2 + 0x3c) = 0xffffff9c;
    }
    uVar2 = 0;
    *(int *)(param_2 + 7) = (int)local_20;
    if (bVar1) {
      *(float *)((int)param_2 + 0x3c) = local_24;
    }
  }
  else {
    uVar2 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee2;
  }
  return uVar2;
}
