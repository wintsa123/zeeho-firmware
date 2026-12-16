// 功能：实现 phydm_ra_mask_watchdog：处理相关业务逻辑；调用 printk、phydm_rssi_lv_dec、phydm_get_bb_mod_ra_mask、phydm_ra_h2c，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_ra_mask_watchdog
// 地址：0xd7a68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_mask_watchdog(int param_1)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  code *pcVar4;
  ushort *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 uVar9;

  if ((*(uint *)(param_1 + 0x18) & 2) == 0) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x118c);
  if ((cVar1 != '\0') && ((*(uint *)(param_1 + 0x8c) & 1) == 0)) {
    if (((*(uint *)(param_1 + 0x28) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC8,&_LC8,"phydm_ra_mask_watchdog");
    }
    bVar3 = *(char *)(param_1 + 0x5fdb) + 1;
    if (bVar3 < 5) {
      *(byte *)(param_1 + 0x5fdb) = bVar3;
      cVar1 = '\0';
    }
    else {
      *(undefined1 *)(param_1 + 0x5fdb) = 0;
    }
    puVar7 = (undefined4 *)(param_1 + 0x12bc);
    uVar6 = 0;
    do {
      uVar8 = uVar6 & 0xff;
      puVar7 = puVar7 + 1;
      puVar5 = (ushort *)*puVar7;
      if (((puVar5 != (ushort *)0x0) && ((*puVar5 & 1) != 0)) && ((puVar5[0x15] & 0x10) == 0)) {
        if (((*(uint *)(param_1 + 0x28) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] sta_idx=%d, macid=%d\n",&_LC8,&_LC8,uVar6,(char)puVar5[4]);
        }
        uVar2 = phydm_rssi_lv_dec(param_1,(char)puVar5[0xc],*(undefined1 *)((int)puVar5 + 0x29));
        if ((*(byte *)((int)puVar5 + 0x29) != uVar2) ||
           ((cVar1 != '\0' && (*(byte *)(param_1 + 0x11a9) < 10)))) {
          if (((*(uint *)(param_1 + 0x28) & 2) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] RSSI LV:((%d))->((%d))\n",&_LC8,&_LC8,
                   (uint)*(byte *)((int)puVar5 + 0x29),uVar2);
          }
          *(char *)((int)puVar5 + 0x29) = (char)uVar2;
          uVar9 = phydm_get_bb_mod_ra_mask(param_1,uVar8);
          pcVar4 = *(code **)(param_1 + 0x5fec);
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(param_1,uVar8,puVar5,pcVar4,uVar9);
          }
          phydm_ra_h2c(param_1,uVar8,((byte)puVar5[0x15] & 0x1f) >> 4,
                       ((byte)puVar5[0x15] & 0x3f) >> 5,1,0,uVar9);
        }
      }
      uVar6 = uVar6 + 1;
    } while (puVar7 != (undefined4 *)(param_1 + 0x133c));
  }
  return;
}
