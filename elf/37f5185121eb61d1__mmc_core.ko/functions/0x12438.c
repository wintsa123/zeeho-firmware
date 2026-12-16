// 功能：实现 mmc_add_card：设置、写入或发送数据；调用 dev_set_name、printk、mmc_add_card_debugfs、mmc_init_context_info、mmc_of_find_child_device，使用字符串 "%s:%04x"，并访问全局量 PTR_s_SDR12_0001a644，按多分支选择处理路径。
// 名称：mmc_add_card
// 地址：0x12438
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_add_card(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  undefined *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined *puVar10;

  iVar3 = *(int *)(*param_1 + 0x34);
  if (iVar3 == 0) {
    iVar3 = *(int *)(*param_1 + 0x10);
  }
  dev_set_name(param_1 + 2,"%s:%04x",iVar3,param_1[0x51]);
  switch(param_1[0x52]) {
  case 0:
    pcVar1 = "MMC";
    break;
  case 1:
    if (param_1[0x53] << 0x1d < 0) {
      pcVar1 = "SDXC";
      if ((param_1[0x53] & 8U) == 0) {
        pcVar1 = "SDHC";
      }
    }
    else {
      pcVar1 = "SD";
    }
    break;
  case 2:
    pcVar1 = "SDIO";
    break;
  case 3:
    pcVar1 = "SD-combo";
    if ((param_1[0x53] & 4U) != 0) {
      pcVar1 = "SDHC-combo";
    }
    break;
  default:
    pcVar1 = "?";
  }
  iVar3 = *param_1;
  uVar6 = (uint)*(byte *)(iVar3 + 0x1a2);
  uVar8 = uVar6 - 3 & 0xff;
  if ((uVar8 < 5) && ((uint)param_1[0xc9] < 5)) {
    puVar10 = (&PTR_s_SDR12_0001a644)[param_1[0xc9]];
  }
  else {
    puVar10 = &_LC16;
  }
  if (*(int *)(iVar3 + 0x174) << 0x1b < 0) {
    iVar2 = *(int *)(iVar3 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar3 + 0x10);
    }
    if (uVar6 - 1 < 2) {
      pcVar4 = "high speed ";
      puVar10 = &_LC16;
    }
    else if (uVar6 == 8) {
      pcVar4 = "";
      puVar10 = &_LC17;
    }
    else {
      pcVar4 = "";
      puVar10 = &_LC16;
    }
    printk(&_LC24,iVar2,pcVar4,puVar10,pcVar1);
    goto LAB_000124d2;
  }
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar3 + 0x10);
  }
  if (uVar8 < 5) {
    pcVar4 = "ultra high speed ";
LAB_00012604:
    pcVar9 = "Enhanced strobe ";
    pcVar5 = "";
    if (*(char *)(iVar3 + 0x1a5) == '\0') {
      pcVar9 = "";
    }
    if (uVar6 == 8) {
      puVar7 = &_LC17;
    }
    else {
      puVar7 = &_LC16;
    }
  }
  else if (uVar6 - 1 < 2) {
    pcVar4 = "high speed ";
LAB_00012590:
    if (uVar6 != 9) goto LAB_00012604;
    if (*(char *)(iVar3 + 0x1a5) == '\0') {
      pcVar9 = "";
      pcVar5 = "HS200 ";
      puVar7 = &_LC16;
    }
    else {
      pcVar9 = "Enhanced strobe ";
      pcVar5 = "HS200 ";
      puVar7 = &_LC16;
    }
  }
  else {
    if (uVar6 != 10) {
      pcVar4 = "";
      goto LAB_00012590;
    }
    pcVar4 = "";
    if (*(char *)(iVar3 + 0x1a5) == '\0') {
      pcVar9 = "";
      pcVar5 = "HS400 ";
      puVar7 = &_LC16;
    }
    else {
      pcVar9 = "Enhanced strobe ";
      pcVar5 = "HS400 ";
      puVar7 = &_LC16;
    }
  }
  printk(&_LC25,iVar2,pcVar4,pcVar5,pcVar9,puVar7,puVar10,pcVar1,param_1[0x51]);
LAB_000124d2:
  mmc_add_card_debugfs(param_1);
  mmc_init_context_info(*param_1);
  iVar3 = mmc_of_find_child_device(*param_1,0);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x17) << 0x1d)) {
    *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 2;
  }
  param_1[0x40] = iVar3;
  iVar3 = device_add(param_1 + 2);
  if (iVar3 == 0) {
    param_1[0x53] = param_1[0x53] | 1;
  }
  return;
}
