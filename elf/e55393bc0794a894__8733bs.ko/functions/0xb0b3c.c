// 功能：实现 rtl8733b_gethwreg：处理相关业务逻辑；调用 _rtw_read8、GetHwReg、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT_001239e4，按多分支选择处理路径。
// 名称：rtl8733b_gethwreg
// 地址：0xb0b3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_gethwreg(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte extraout_var;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24 [2];

  switch(param_2) {
  case 6:
    bVar1 = _rtw_read8(param_1,0x522);
    *param_3 = bVar1;
    break;
  default:
    GetHwReg(param_1,param_2,param_3);
    break;
  case 8:
    uVar4 = (uint)*(byte *)(param_1 + 0x4773);
    if (uVar4 < (byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 5]) {
      uVar2 = *(undefined4 *)(&DAT_001239e4 + uVar4 * 0x2c);
    }
    else {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s(%s) HW Port(%d) invalid\n",&_LC0,&_LC0,"hw_bcn_ctrl_addr",
               *(undefined4 *)(param_1 + 0x463c),uVar4);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_ops.c",0x72);
      uVar2 = 0;
    }
    *(undefined4 *)param_3 = uVar2;
    break;
  case 0x16:
    bVar1 = _rtw_read8(param_1,0x20a);
    *param_3 = bVar1 & 1;
    break;
  case 0x17:
    bVar1 = _rtw_read8(param_1,0x577);
    *param_3 = bVar1 & 8;
    break;
  case 0x1a:
    uVar2 = _rtw_read32(param_1,0x500);
    *param_3 = (byte)uVar2;
    param_3[1] = (byte)((uint)uVar2 >> 8);
    param_3[2] = (byte)((uint)uVar2 >> 0x10);
    param_3[3] = (byte)((uint)uVar2 >> 0x18) & 7;
    break;
  case 0x1b:
    uVar2 = _rtw_read32(param_1,0x504);
    *param_3 = (byte)uVar2;
    param_3[1] = (byte)((uint)uVar2 >> 8);
    param_3[2] = (byte)((uint)uVar2 >> 0x10);
    param_3[3] = (byte)((uint)uVar2 >> 0x18) & 7;
    break;
  case 0x1c:
    uVar2 = _rtw_read32(param_1,0x508);
    *param_3 = (byte)uVar2;
    param_3[1] = (byte)((uint)uVar2 >> 8);
    param_3[2] = (byte)((uint)uVar2 >> 0x10);
    param_3[3] = (byte)((uint)uVar2 >> 0x18) & 7;
    break;
  case 0x1d:
    uVar2 = _rtw_read32(param_1,0x50c);
    *param_3 = (byte)uVar2;
    param_3[1] = (byte)((uint)uVar2 >> 8);
    param_3[2] = (byte)((uint)uVar2 >> 0x10);
    param_3[3] = (byte)((uint)uVar2 >> 0x18) & 7;
    break;
  case 0x2a:
    iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if ((iVar3 == 1) || (*(int *)(*(int *)(param_1 + 0x14) + 0xc64) == 2)) {
      *param_3 = 1;
    }
    else {
      rtw_hal_get_hwreg(param_1,10,local_24);
      if (*(char *)(*(int *)(param_1 + 0x14) + 0xc34) == '\x01') {
        local_24[0] = local_24[0] & 0x30000;
      }
      else {
        local_24[0] = local_24[0] & 0x70000;
      }
      if (local_24[0] == 0) {
        *param_3 = 1;
      }
      else {
        *param_3 = 0;
      }
    }
    break;
  case 0x3b:
    bVar1 = _rtw_read8(param_1,8);
    *param_3 = bVar1;
    break;
  case 0x3f:
    uVar4 = _rtw_read16(param_1,0x41a);
    *param_3 = (byte)((uVar4 & 0x7ff) >> 10);
    break;
  case 0x40:
    _rtw_read16(param_1,0x41a);
    *param_3 = extraout_var & 1;
    break;
  case 0x59:
    local_4c = _rtw_read32(param_1,0x400);
    local_48 = _rtw_read32(param_1,0x404);
    local_44 = _rtw_read32(param_1,0x408);
    local_40 = _rtw_read32(param_1,0x40c);
    local_3c = _rtw_read32(param_1,0x468);
    local_38 = _rtw_read32(param_1,0x46c);
    local_34 = _rtw_read32(param_1,0x470);
    local_30 = _rtw_read32(param_1,0x474);
    local_2c = _rtw_read32(param_1,0x410);
    local_28 = _rtw_read32(param_1,0x414);
    local_4e = _rtw_read16(param_1,0x418);
    dump_qinfo(param_3,&local_4c,&_LC61);
    dump_qinfo(param_3,&local_48,&_LC62);
    dump_qinfo(param_3,&local_44,&_LC63);
    dump_qinfo(param_3,&local_40,&_LC64);
    dump_qinfo(param_3,&local_3c,&_LC65);
    dump_qinfo(param_3,&local_38,&_LC66);
    dump_qinfo(param_3,&local_34,&_LC67);
    dump_qinfo(param_3,&local_30,&_LC68);
    dump_qinfo(param_3,&local_2c,&_LC69);
    dump_qinfo(param_3,&local_28,&_LC70);
    dump_bcn_qinfo(param_3,&local_4e,&_LC71);
    break;
  case 0x65:
    uVar4 = _rtw_read32(param_1,0x204);
    uVar5 = _rtw_read32(param_1,0x214);
    uVar6 = uVar4 & 0xff;
    uVar7 = (uVar4 & 0xffff) >> 8;
    uVar4 = (uVar4 & 0xffffff) >> 0x10;
    uVar8 = (uVar5 & 0xffff) >> 8;
    if (param_3 == (byte *)0x0) {
      if (rtw_drv_log_level == 0) {
        if (uVar6 != 0xea || (uVar6 != uVar7 || uVar6 != uVar4)) {
          return;
        }
      }
      else {
        printk("%s%sRTW: Tx: available page num: ",&_LC0,&_LC0);
        if ((uVar6 != uVar7 || uVar6 != uVar4) || (uVar6 != 0xea)) {
          if (rtw_drv_log_level == 0) {
            return;
          }
          printk("%s%sRTW: HPQ: %d, LPQ: %d, NPQ: %d, EPQ: %d, PUBQ: %d\n",&_LC0,&_LC0,uVar6,uVar7,
                 uVar8,uVar5 >> 0x18,uVar4);
          return;
        }
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: N/A (reg val = 0xea)\n",&_LC0,&_LC0);
      }
    }
    else {
      seq_printf(param_3,"Tx: available page num: ");
      if (uVar6 == 0xea && (uVar6 == uVar7 && uVar6 == uVar4)) {
        seq_printf(param_3,"N/A (reg val = 0xea)\n");
      }
      else {
        seq_printf(param_3,"HPQ: %d, LPQ: %d, NPQ: %d, EPQ: %d, PUBQ: %d\n",uVar6,uVar7,uVar8,
                   uVar5 >> 0x18,uVar4);
      }
    }
  }
  return;
}
