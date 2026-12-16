// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、av_log，使用字符串 "x264 - core %d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0013f2fc
// 地址：0x13f2fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0013f2fc(int param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_134;
  undefined1 local_130 [16];
  int local_120;
  int local_11c;
  int local_118;
  int local_114;

  if ((int)param_2 < 0x10) {
    return 0xbebbb1b7;
  }
  uVar8 = *(uint *)(param_1 + 0x4f8);
  iVar1 = *(int *)(param_1 + 0x4e8);
  uVar4 = *(uint *)(param_1 + 0x4f0);
  puVar2 = (undefined1 *)((int)&local_134 + 3);
  uVar7 = 0;
  do {
    uVar6 = uVar7;
    uVar7 = uVar6 + 1;
    uVar3 = *(uint *)(iVar1 + (uVar4 >> 3));
    uVar5 = uVar4 + 8;
    puVar2 = puVar2 + 1;
    *puVar2 = (char)(((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18) << (uVar4 & 7)) >> 0x18);
    uVar4 = uVar5;
    if (uVar8 <= uVar5) {
      uVar4 = uVar8;
    }
    *(uint *)(param_1 + 0x4f0) = uVar4;
  } while ((int)uVar7 < (int)param_2 && uVar7 < 0x10f);
  local_130[uVar6 + 1] = 0;
  iVar1 = __isoc99_sscanf(&local_120,"x264 - core %d",&local_134);
  if ((((iVar1 == 1) && (0 < local_134)) &&
      (*(int *)(param_1 + 0x66c6c) = local_134, local_134 == 1)) &&
     (((local_120 == 0x34363278 && (local_11c == 0x63202d20)) &&
      ((local_118 == 0x2065726f && (local_114 == 0x30303030)))))) {
    *(undefined4 *)(param_1 + 0x66c6c) = 0x43;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x13 < 0) {
    av_log(*(int *)(param_1 + 4),0x30,"user data:\"%s\"\n",&local_120);
  }
  if ((int)param_2 <= (int)uVar7) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0x4f0);
  do {
    uVar4 = uVar4 + 8;
    uVar7 = uVar7 + 1;
    if (*(uint *)(param_1 + 0x4f8) <= uVar4) {
      uVar4 = *(uint *)(param_1 + 0x4f8);
    }
  } while (param_2 != uVar7);
  *(uint *)(param_1 + 0x4f0) = uVar4;
  return 0;
}
