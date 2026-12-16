// 功能：实现 rtw_hal_turbo_edca：处理相关业务逻辑；调用 rtw_mi_check_status、CARRY4、printk、rtw_hal_set_hwreg，使用字符串 "%s%sRTW: 8812A: EDCA_BE_UL=0x%x EDCA_BE_DL =0…"，并访问全局量 LAB_000a6870，根据条件分支处理。
// 名称：rtw_hal_turbo_edca
// 地址：0xa6810
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_turbo_edca(int param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_2c [2];

  iVar6 = *(int *)(param_1 + 0x4558);
  if (*(char *)(iVar6 + 0x368) == '\x01') {
    return;
  }
  pbVar8 = *(byte **)(param_1 + 0x14);
  bVar1 = *pbVar8;
  iVar4 = rtw_mi_check_status(param_1,1);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x125c) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x2edb) == '\x01') {
    *(undefined4 *)(param_1 + 0x125c) = 0;
    return;
  }
  bVar2 = *(byte *)(param_1 + 0xb0e);
  if (0x11 < bVar2) {
    *(undefined4 *)(param_1 + 0x125c) = 0;
    return;
  }
  if (bVar1 == 1) {
    local_40 = *(uint *)(pbVar8 + 0xc68);
    uStack_3c = *(uint *)(pbVar8 + 0xc6c);
    local_38 = *(uint *)(pbVar8 + 0xc98);
    uStack_34 = *(uint *)(pbVar8 + 0xc9c);
    if (1 < (byte)(bVar2 - 4)) goto LAB_000a6870;
    uVar5 = (uStack_34 * 2 + (uint)CARRY4(local_38,local_38)) * 2 +
            (uint)CARRY4(local_38 * 2,local_38 * 2);
    bVar9 = uStack_3c <= uVar5;
    if (uVar5 == uStack_3c) {
      bVar9 = local_40 <= local_38 * 4;
    }
    cVar7 = *(char *)(*(int *)(param_1 + 0x14) + 2);
    if (cVar7 != '\x01') goto LAB_000a6912;
    local_2c[0] = 0x6ea42b;
    uVar5 = 0x6ea42b;
  }
  else {
    local_40 = *(uint *)(pbVar8 + 0xc68);
    uStack_3c = *(uint *)(pbVar8 + 0xc6c);
    local_38 = *(uint *)(pbVar8 + 0xc98);
    uStack_34 = *(uint *)(pbVar8 + 0xc9c);
LAB_000a6870:
    uVar5 = (uStack_3c * 2 + (uint)CARRY4(local_40,local_40)) * 2 +
            (uint)CARRY4(local_40 * 2,local_40 * 2);
    bVar9 = uStack_34 <= uVar5;
    if (uVar5 == uStack_34) {
      bVar9 = local_38 <= local_40 * 4;
    }
    bVar9 = !bVar9;
    cVar7 = *(char *)(*(int *)(param_1 + 0x14) + 2);
    if (cVar7 == '\x01') {
      local_2c[0] = 0x6ea42b;
      uVar5 = 0x6ea42b;
    }
    else {
LAB_000a6912:
      local_2c[0] = 0xa42b;
      uVar5 = 0x5ea42b;
    }
    cVar3 = *(char *)(param_1 + 0x713);
    if (bVar2 == 6 && cVar3 == '\b') {
      local_2c[0] = 0x5ea630;
      uVar5 = 0x3ea430;
      goto LAB_000a693a;
    }
    if (bVar2 == 6) {
      if ((byte)(cVar3 - 1U) < 4) {
        local_2c[0] = 0xa42b;
      }
      goto LAB_000a693a;
    }
    if (bVar2 == 0xb) {
      if ((cVar3 - 2U & 0xfd) == 0) {
        local_2c[0] = 0xa630;
      }
      goto LAB_000a693a;
    }
    if (bVar2 == 8) {
      local_2c[0] = 0xa44f;
      uVar5 = 0x5ea44f;
      goto LAB_000a693a;
    }
  }
  if (bVar2 == 5) {
    local_2c[0] = 0xa630;
  }
LAB_000a693a:
  bVar10 = 0xd < bVar1;
  if (bVar1 != 0xe) {
    bVar10 = 1 < (byte)(bVar1 - 2);
  }
  if (!bVar10 || (bVar1 == 0xe || (byte)(bVar1 - 2) == 2)) {
    if (rtw_drv_log_level < 5) {
      uVar5 = 0x5ea42b;
      local_2c[0] = uVar5;
    }
    else {
      printk("%s%sRTW: 8812A: EDCA_BE_UL=0x%x EDCA_BE_DL =0x%x\n",&_LC2,&_LC2,0x5ea42b,0x5ea42b);
      local_2c[0] = 0x5ea42b;
      uVar5 = 0x5ea42b;
    }
  }
  if (cVar7 == '\x01') {
    if ((byte)(bVar1 - 0xf) < 2) {
      local_2c[0] = 0x6ea42b;
      uVar5 = 0x6ea42b;
    }
    else if ((bVar1 - 6 & 0xfb) == 0) {
      local_2c[0] = 0x6ea42b;
      uVar5 = 0x6ea42b;
    }
  }
  else if (bVar1 == 10 && cVar7 == '\x04') {
    local_2c[0] = 0x431c;
  }
  if (pbVar8[0xd1c] != 0) {
    uVar5 = *(uint *)(pbVar8 + 0xd20);
    local_2c[0] = *(uint *)(pbVar8 + 0xd24);
  }
  if ((*(char *)(iVar6 + 0x368) == '\x02') &&
     (uVar5 = *(uint *)(iVar6 + 0x36c), local_2c[0] = uVar5, uVar5 < 8)) {
    iVar4 = uVar5 * 8;
    uVar5 = *(uint *)(&_LANCHOR0 + uVar5 * 8);
    local_2c[0] = *(uint *)(&DAT_00180c58 + iVar4);
  }
  if (!bVar9) {
    local_2c[0] = uVar5;
  }
  if ((*(uint *)(iVar6 + 0x40b8) != local_2c[0]) &&
     (rtw_hal_set_hwreg(param_1,0x1c,local_2c), 3 < rtw_drv_log_level)) {
    printk("%s%sRTW: Turbo EDCA =0x%x\n",&_LC2,&_LC2,local_2c[0]);
  }
  *(bool *)(iVar6 + 0x40bd) = bVar9;
  *(undefined1 *)(iVar6 + 0x40bc) = 1;
  return;
}
