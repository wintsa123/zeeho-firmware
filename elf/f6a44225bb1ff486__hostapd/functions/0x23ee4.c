// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_00072678、memset、FUN_00074078、FUN_00072e0c，使用字符串 "Cannot enable CRL reload functionality - it d…"，并访问全局量 LAB_00023e3c_1，根据条件分支处理。
// 名称：FUN_00023ee4
// 地址：0x23ee4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00023ee4(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 local_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  int iStack_b4;
  undefined4 local_b0;
  int iStack_ac;
  undefined4 local_a8;
  undefined1 *puStack_a4;
  int iStack_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [28];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar6 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar6 + 0x6c) != 0) &&
     ((((*(int *)(iVar6 + 0x1e4) != 0 || (*(int *)(iVar6 + 0x1e8) != 0)) ||
       (*(int *)(iVar6 + 0x1f0) != 0)) ||
      (((*(int *)(iVar6 + 0x228) != 0 || (*(int *)(iVar6 + 0x1ec) != 0)) ||
       (*(int *)(iVar6 + 500) != 0)))))) {
    iStack_c4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_b0 = *(undefined4 *)(iVar6 + 0x210);
    local_a8 = 0;
    local_c8 = 0;
    local_b8 = 0;
    puStack_a4 = (undefined1 *)0x0;
    iStack_b4 = iStack_c4;
    iStack_ac = iStack_c4;
    if (*(int *)(iVar6 + 0x20c) != 0) {
      if (*(int *)(iVar6 + 0x204) < 1) {
        pcVar5 = "Cannot enable CRL reload functionality - it depends on check_crl being set";
        iStack_ac = iStack_c4;
      }
      else {
        pcVar5 = "Enabled CRL reload functionality";
        iStack_ac = *(int *)(iVar6 + 0x20c);
      }
      iStack_a0 = iStack_c4;
      FUN_000337a0(3,pcVar5);
    }
    local_a8 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x214);
    puStack_a4 = &LAB_00023e3c_1;
    iStack_a0 = param_1;
    iVar6 = FUN_00072678(&local_c8);
    *(int *)(param_1 + 0x578) = iVar6;
    if (iVar6 == 0) {
      pcVar5 = "Failed to initialize TLS";
      goto LAB_00023f70;
    }
    memset(auStack_98,0,0x74);
    iVar7 = *(int *)(param_1 + 8);
    local_9c = *(undefined4 *)(iVar7 + 0x1e4);
    local_7c = *(undefined4 *)(iVar7 + 0x1e8);
    local_78 = *(undefined4 *)(iVar7 + 0x1ec);
    local_6c = *(undefined4 *)(iVar7 + 0x1f0);
    local_68 = *(undefined4 *)(iVar7 + 500);
    local_5c = *(undefined4 *)(iVar7 + 0x1f8);
    local_58 = *(undefined4 *)(iVar7 + 0x1fc);
    local_54 = *(undefined4 *)(iVar7 + 0x228);
    local_30 = *(undefined4 *)(iVar7 + 0x22c);
    local_2c = *(undefined4 *)(iVar7 + 0x230);
    local_24 = *(undefined4 *)(iVar7 + 0x220);
    local_20 = *(undefined4 *)(iVar7 + 0x224);
    local_1c = *(undefined4 *)(iVar7 + 0x200);
    iVar6 = FUN_00074078(iVar6,&local_9c);
    if (iVar6 != 0) {
      pcVar5 = "Failed to set TLS parameters";
      goto LAB_00023f70;
    }
    iVar6 = FUN_00072e0c(*(undefined4 *)(param_1 + 0x578),
                         *(undefined4 *)(*(int *)(param_1 + 8) + 0x204),
                         *(undefined4 *)(*(int *)(param_1 + 8) + 0x208));
    if (iVar6 != 0) {
      pcVar5 = "Failed to enable check_crl";
      goto LAB_00023f70;
    }
  }
  puVar1 = (undefined4 *)FUN_000342d6(0x78);
  if (puVar1 != (undefined4 *)0x0) {
    iVar6 = *(int *)(param_1 + 8);
    puVar1[4] = *(undefined4 *)(iVar6 + 0x6c);
    *puVar1 = *(undefined4 *)(param_1 + 0x578);
    puVar1[1] = *(undefined4 *)(param_1 + 0x528);
    puVar1[2] = *(undefined4 *)(param_1 + 0x57c);
    puVar1[0x1a] = *(undefined4 *)(iVar6 + 0x210);
    puVar1[0x1b] = *(undefined4 *)(iVar6 + 0x214);
    puVar1[0x1c] = *(undefined4 *)(iVar6 + 0x218);
    puVar1[0x1d] = *(undefined4 *)(iVar6 + 0x21c);
    if (*(int *)(iVar6 + 0x234) != 0) {
      uVar2 = FUN_00034330(*(int *)(iVar6 + 0x234),0x10);
      puVar1[6] = uVar2;
    }
    iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x238);
    if (iVar6 != 0) {
      uVar2 = FUN_00034330(iVar6,*(undefined4 *)(*(int *)(param_1 + 8) + 0x23c));
      puVar1[8] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x23c);
      puVar1[7] = uVar2;
    }
    iVar6 = *(int *)(param_1 + 8);
    if (*(char **)(iVar6 + 0x240) != (char *)0x0) {
      pcVar5 = strdup(*(char **)(iVar6 + 0x240));
      puVar1[9] = pcVar5;
    }
    pcVar5 = *(char **)(iVar6 + 0x2b8);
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
    puVar1[0x16] = *(undefined4 *)(iVar6 + 0x2b4);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strdup("hostapd");
      puVar1[0x18] = 7;
      puVar1[0x17] = pcVar5;
    }
    else {
      pcVar3 = strdup(pcVar5);
      puVar1[0x17] = pcVar3;
      sVar4 = strlen(pcVar5);
      puVar1[0x18] = sVar4;
    }
    puVar1[0x19] = *(undefined4 *)(iVar6 + 0x80);
    *(undefined4 **)(param_1 + 0x554) = puVar1;
    return 0;
  }
  pcVar5 = "Failed to build EAP server configuration";
  *(undefined4 *)(param_1 + 0x554) = 0;
LAB_00023f70:
  FUN_000337a0(5,pcVar5);
  FUN_00023ec0(param_1);
  return 0xffffffff;
}
