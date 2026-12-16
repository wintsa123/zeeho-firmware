// 功能：实现 phydm_ra_registed：处理相关业务逻辑；调用 printk、phydm_get_rate_id、phydm_get_bb_mod_ra_mask、phydm_ra_h2c，使用字符串 "%s%sRTW: [PHYDM] [Warning] %s invalid STA "，并访问全局量 LAB_000d7554，根据条件分支处理。
// 名称：phydm_ra_registed
// 地址：0xd73bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_registed(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  code *pcVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;

  puVar3 = *(ushort **)(param_1 + (param_2 + 0x4b0) * 4);
  if ((*(uint *)(param_1 + 0x28) & 2) == 0) {
    if (puVar3 == (ushort *)0x0) {
      return;
    }
LAB_000d7554:
    if ((*puVar3 & 1) == 0) {
LAB_000d74b2:
      if ((*(uint *)(param_1 + 0x28) & 2) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] [Warning] %s invalid STA\n",&_LC8,&_LC8,"phydm_ra_registed");
      if ((*(uint *)(param_1 + 0x28) & 2) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] sta_idx=%d\n",&_LC8,&_LC8,param_2);
      return;
    }
    if ((*(uint *)(param_1 + 0x28) & 2) == 0) goto LAB_000d740a;
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC8,&_LC8,"phydm_ra_registed");
      if (puVar3 == (ushort *)0x0) goto LAB_000d74b2;
      goto LAB_000d7554;
    }
    if (puVar3 == (ushort *)0x0) {
      return;
    }
    if ((*puVar3 & 1) == 0) goto LAB_000d74b2;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] sta_idx=%d, macid=%d\n",&_LC8,&_LC8,param_2,(char)puVar3[4]);
  }
LAB_000d740a:
  uVar1 = phydm_get_rate_id(param_1,param_2);
  *(undefined1 *)(puVar3 + 0x14) = uVar1;
  uVar5 = phydm_get_bb_mod_ra_mask(param_1,param_2);
  if (((*(uint *)(param_1 + 0x28) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] rssi_assoc=%d\n",&_LC8,&_LC8,param_3);
  }
  if (param_3 < 0x29) {
    if (param_3 < 0x15) {
      if (param_3 < 2) {
        uVar4 = 0;
      }
      else {
        uVar4 = 3;
      }
    }
    else {
      uVar4 = 2;
    }
  }
  else {
    uVar4 = 1;
  }
  pcVar2 = *(code **)(param_1 + 0x5fec);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,param_2,puVar3,pcVar2,uVar5);
  }
  phydm_ra_h2c(param_1,param_2,((byte)puVar3[0x15] & 0x1f) >> 4,((byte)puVar3[0x15] & 0x3f) >> 5,0,
               uVar4,uVar5);
  return;
}
