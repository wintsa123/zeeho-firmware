// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_0004c9a8、FUN_0008a498、FUN_00085c30、memset，使用字符串 "CSA is not enabled"，并访问全局量 LAB_0004d084，根据条件分支处理。
// 名称：FUN_0004d060
// 地址：0x4d060
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d060(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 uStack_24a;
  undefined1 local_249;
  undefined2 local_248 [4];
  int local_240;
  undefined4 local_238;
  int local_234;
  undefined4 local_230;
  int local_228;
  int iStack_224;
  undefined4 local_220;
  undefined1 auStack_1ac [8];
  int local_1a4;

  iVar7 = *(int *)(param_1 + 0xf4);
  uVar8 = *(undefined4 *)(iVar7 + 0x248);
  if ((*(uint *)(param_1 + 0x2e0) & 0x80000000) == 0) {
    pcVar5 = "CSA is not enabled";
LAB_0004d084:
    FUN_00020a34(param_1,2,pcVar5);
    return 0xffffffff;
  }
  iVar2 = FUN_0004c9a8(param_1,auStack_1ac,0,0,0,0,0,0,0,0);
  if (iVar2 != 0) {
    pcVar5 = "P2P CSA: Failed to select new frequency for GO";
    goto LAB_0004d084;
  }
  if (*(int *)(iVar7 + 0x248) == local_1a4) {
    FUN_00020a34(param_1,2,"P2P CSA: Selected same frequency - not moving GO");
    return 0;
  }
  iVar2 = FUN_0008a498();
  if (iVar2 == 0) {
    pcVar5 = "P2P CSA: Failed to allocate default config";
    goto LAB_0004d084;
  }
  *(int *)(iVar7 + 0x248) = local_1a4;
  iVar3 = FUN_00085c30(param_1,iVar7,iVar2);
  if (iVar3 == 0) {
    if (*(int *)(iVar2 + 0x40) != **(int **)(*(int *)(param_1 + 0xa74) + 0x464)) {
      pcVar5 = "P2P CSA: CSA to a different band is not supported";
      goto LAB_0004d0f0;
    }
    memset(local_248,0,0x9c);
    local_234 = *(int *)(iVar2 + 0x124);
    local_248[0] = 7;
    local_238 = *(undefined4 *)(iVar2 + 0x120);
    if (local_234 == 0) {
      local_220 = 0x14;
    }
    else {
      local_220 = 0x28;
    }
    local_240 = local_1a4;
    if (*(int *)(iVar2 + 0x138) == 0) {
LAB_0004d1be:
      uVar6 = FUN_00086d9e(param_1,local_248);
      goto LAB_0004d0fc;
    }
    iVar3 = FUN_000c3c38(local_1a4,local_234,*(undefined1 *)(iVar2 + 0x140),&local_249,&uStack_24a);
    if (iVar3 != 5) {
      if (*(char *)(iVar2 + 0x141) == '\0') {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_000c3f24(0,local_249);
      }
      if (*(char *)(iVar2 + 0x142) == '\0') {
        iVar4 = 0;
        iVar1 = iVar3;
LAB_0004d19e:
        if (-1 < iVar1) {
          local_230 = *(undefined4 *)(iVar2 + 0x138);
          local_228 = iVar3;
          iStack_224 = iVar4;
          if (*(byte *)(iVar2 + 0x140) == 2) {
            local_220 = 0xa0;
          }
          else if ((*(byte *)(iVar2 + 0x140) & 0xfd) == 1) {
            local_220 = 0x50;
          }
          goto LAB_0004d1be;
        }
      }
      else {
        iVar4 = FUN_000c3f24(0,local_249);
        iVar1 = iVar4;
        if (-1 < iVar3) goto LAB_0004d19e;
      }
      pcVar5 = "P2P CSA: Selected invalid VHT center freqs";
      goto LAB_0004d0f0;
    }
    FUN_000204c8(5,"P2P CSA: Bad freq");
  }
  else {
    pcVar5 = "P2P CSA: Failed to create new GO config";
LAB_0004d0f0:
    FUN_00020a34(param_1,2,pcVar5);
  }
  uVar6 = 0xffffffff;
LAB_0004d0fc:
  *(undefined4 *)(iVar7 + 0x248) = uVar8;
  FUN_0008ab38(iVar2);
  return uVar6;
}
