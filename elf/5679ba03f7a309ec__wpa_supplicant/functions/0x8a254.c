// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000252ba、FUN_000204c8、FUN_0008a240、FUN_00025314、strdup，使用字符串 "Failed to build EAP server configuration"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a254
// 地址：0x8a254
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a254(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 extraout_r2;
  int iVar6;

  puVar1 = (undefined4 *)FUN_000252ba(0x78);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x554) = 0;
    FUN_000204c8(5,"Failed to build EAP server configuration");
    FUN_0008a240(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    iVar6 = *(int *)(param_1 + 8);
    puVar1[4] = *(undefined4 *)(iVar6 + 0x6c);
    *puVar1 = *(undefined4 *)(param_1 + 0x578);
    puVar1[1] = *(undefined4 *)(param_1 + 0x528);
    puVar1[2] = *(undefined4 *)(param_1 + 0x57c);
    puVar1[0x1a] = *(undefined4 *)(iVar6 + 0x210);
    puVar1[0x1b] = *(undefined4 *)(iVar6 + 0x214);
    puVar1[0x1c] = *(undefined4 *)(iVar6 + 0x218);
    uVar2 = *(undefined4 *)(iVar6 + 0x21c);
    puVar1[0x1d] = uVar2;
    if (*(int *)(iVar6 + 0x234) != 0) {
      uVar2 = FUN_00025314(*(int *)(iVar6 + 0x234),0x10,uVar2,iVar6,param_4);
      puVar1[6] = uVar2;
      uVar2 = extraout_r2;
    }
    iVar6 = *(int *)(param_1 + 8);
    if (*(int *)(iVar6 + 0x238) != 0) {
      uVar2 = FUN_00025314(*(int *)(iVar6 + 0x238),*(undefined4 *)(iVar6 + 0x23c),uVar2,iVar6,
                           param_4);
      puVar1[8] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x23c);
      puVar1[7] = uVar2;
    }
    iVar6 = *(int *)(param_1 + 8);
    if (*(char **)(iVar6 + 0x240) != (char *)0x0) {
      pcVar3 = strdup(*(char **)(iVar6 + 0x240));
      puVar1[9] = pcVar3;
    }
    pcVar3 = *(char **)(iVar6 + 0x3d0);
    puVar1[10] = *(undefined4 *)(iVar6 + 0x244);
    puVar1[0xb] = *(undefined4 *)(iVar6 + 0x248);
    puVar1[0xc] = *(undefined4 *)(iVar6 + 0x24c);
    puVar1[0xd] = *(undefined4 *)(iVar6 + 0x250);
    puVar1[0xe] = *(undefined4 *)(iVar6 + 0x254);
    puVar1[0xf] = *(undefined4 *)(iVar6 + 600);
    puVar1[0x10] = *(undefined4 *)(iVar6 + 0x25c);
    puVar1[0x11] = *(undefined4 *)(iVar6 + 0x260);
    puVar1[0x12] = *(undefined4 *)(iVar6 + 0x264);
    puVar1[0x13] = *(undefined4 *)(iVar6 + 0x268);
    puVar1[0x14] = *(undefined4 *)(param_1 + 0x59c);
    puVar1[0x15] = *(undefined4 *)(iVar6 + 0x26c);
    *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(iVar6 + 0x270);
    puVar1[0x16] = *(undefined4 *)(iVar6 + 0x3cc);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = strdup("hostapd");
      puVar1[0x18] = 7;
      puVar1[0x17] = pcVar3;
    }
    else {
      pcVar4 = strdup(pcVar3);
      puVar1[0x17] = pcVar4;
      sVar5 = strlen(pcVar3);
      puVar1[0x18] = sVar5;
    }
    uVar2 = 0;
    puVar1[0x19] = *(undefined4 *)(iVar6 + 0x80);
    *(undefined4 **)(param_1 + 0x554) = puVar1;
  }
  return uVar2;
}
