// 功能：实现 phydm_cfo_tracking：处理相关业务逻辑；调用 printk、phydm_cfo_tracking_reset、__aeabi_uidiv、__aeabi_idiv、phydm_set_crystal_cap，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，并访问全局量 LAB_000d98f0，根据条件分支处理。
// 名称：phydm_cfo_tracking
// 地址：0xd95dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cfo_tracking(int param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int local_40;
  undefined *local_2c;

  if ((*(uint *)(param_1 + 0x18) & 0x4000) == 0) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x60ce);
  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_cfo_tracking");
  }
  if ((*(char *)(param_1 + 0x118c) == '\0') || (*(char *)(param_1 + 0x1198) == '\0')) {
    phydm_cfo_tracking_reset(param_1);
    if ((*(uint *)(param_1 + 0x28) & 0x4000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] is_linked=%d, one_entry_only=%d\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x118c),*(undefined1 *)(param_1 + 0x1198));
    return;
  }
  if (*(int *)(param_1 + 0x60f8) == *(int *)(param_1 + 0x60fc)) {
    if ((*(uint *)(param_1 + 0x28) & 0x4000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] Pkt cnt doesn\'t change\n",&_LC0,&_LC0);
    return;
  }
  *(int *)(param_1 + 0x60fc) = *(int *)(param_1 + 0x60f8);
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar13 = 0;
    bVar3 = 0;
  }
  else {
    bVar8 = 0;
    bVar3 = 0;
    iVar13 = 0;
    local_2c = &_LC8;
    do {
      uVar10 = (uint)bVar8;
      if ((*(byte *)(param_1 + 0x11d9) >> uVar10 & 1) != 0) {
        bVar3 = bVar3 + 1;
        iVar9 = param_1 + uVar10 * 4;
        uVar12 = *(uint *)(iVar9 + 0x60d4);
        iVar4 = (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f);
        iVar4 = (iVar4 >> 1) + iVar4 * 2;
        iVar11 = *(int *)(iVar9 + 0x60e4);
        if (iVar11 == 0) {
          local_40 = 0;
        }
        else {
          local_40 = __aeabi_uidiv(iVar4,iVar11);
        }
        if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
          puVar5 = (undefined *)(~((int)uVar12 >> 0x20) & 0x1604ec);
          if ((int)uVar12 < 0) {
            puVar5 = local_2c;
          }
          printk("%s%sRTW: [PHYDM] [Path-%d] CFO_sum=((%d)), cnt=((%d)), CFO_avg=((%s%d))kHz\n",
                 &_LC0,&_LC0,uVar10,iVar4,iVar11,puVar5,local_40);
        }
        if (*(int *)(iVar9 + 0x60d4) < 0) {
          iVar13 = iVar13 - local_40;
        }
        else {
          iVar13 = iVar13 + local_40;
        }
      }
      bVar8 = bVar8 + 1;
    } while (bVar8 < *(byte *)(param_1 + 0x90));
    if (1 < bVar3) {
      iVar13 = __aeabi_idiv(iVar13,bVar3);
    }
  }
  *(int *)(param_1 + 0x60f4) = iVar13;
  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] path_cnt=%d, CFO_avg_path=%d kHz\n",&_LC0,&_LC0,bVar3,iVar13);
  }
  cVar2 = *(char *)(param_1 + 0x90);
  if (cVar2 != '\0') {
    puVar6 = (undefined4 *)(param_1 + 0x60d4);
    do {
      puVar7 = puVar6 + 1;
      *puVar6 = 0;
      puVar6[4] = 0;
      puVar6 = puVar7;
    } while ((undefined4 *)(param_1 + 0x60d8 + (uint)(byte)(cVar2 - 1) * 4) != puVar7);
  }
  if (*(char *)(param_1 + 0x60cd) == '\0') {
    if (iVar13 + 0x14U < 0x29) goto LAB_000d98f0;
    *(undefined1 *)(param_1 + 0x60cd) = 1;
LAB_000d983a:
    if (*(char *)(param_1 + 0x1634) != '\0') {
LAB_000d98fa:
      *(undefined1 *)(param_1 + 0x60cd) = 0;
      phydm_set_crystal_cap(param_1,*(undefined1 *)(param_1 + 0x60d0));
      if ((*(uint *)(param_1 + 0x28) & 0x4000) == 0) {
        cVar2 = *(char *)(param_1 + 0x60cd);
      }
      else {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] [BT]Disable CFO_track\n",&_LC0,&_LC0);
          if (*(char *)(param_1 + 0x60cd) == '\0') goto LAB_000d988a;
          goto LAB_000d9844;
        }
        cVar2 = *(char *)(param_1 + 0x60cd);
      }
      if (cVar2 == '\0') goto LAB_000d9896;
    }
LAB_000d9844:
    iVar4 = (int)cVar1;
    if (iVar13 < 0xb) {
      if (iVar13 < -10) {
        iVar4 = (int)(char)(cVar1 + -1);
      }
    }
    else {
      iVar4 = (int)(char)(cVar1 + '\x01');
    }
    if ((*(uint *)(param_1 + 0x50) & 0x3dc4000) == 0 && 0x3f < iVar4) {
      bVar3 = 0x3f;
    }
    else {
      bVar3 = (byte)iVar4 & ~(byte)(iVar4 >> 0x1f);
    }
    phydm_set_crystal_cap(param_1,bVar3);
  }
  else {
    if (0x14 < iVar13 + 10U) goto LAB_000d983a;
    *(undefined1 *)(param_1 + 0x60cd) = 0;
LAB_000d98f0:
    if (*(char *)(param_1 + 0x1634) != '\0') goto LAB_000d98fa;
  }
LAB_000d988a:
  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] X_cap{Curr,Default}={0x%x,0x%x}\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x60ce),*(undefined1 *)(param_1 + 0x60d0));
  }
LAB_000d9896:
  if ((*(uint *)(param_1 + 0x50) & 0x2004000) != 0) {
    odm_set_bb_reg(param_1,0xc2c,0x20000000,0);
  }
  return;
}
