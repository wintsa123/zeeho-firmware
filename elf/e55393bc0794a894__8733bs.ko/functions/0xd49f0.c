// 功能：实现 phydm_false_alarm_counter_statistics：处理相关业务逻辑；调用 memset、printk、phydm_fa_cnt_statistics_ac、phydm_fa_cnt_statistics_jgr3、phydm_get_dbg_port_info，使用字符串 "%s%sRTW: [PHYDM] %s======> "，并访问全局量 LAB_000d4dc2，根据条件分支处理。
// 名称：phydm_false_alarm_counter_statistics
// 地址：0xd49f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_false_alarm_counter_statistics(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_50;
  undefined1 auStack_4c [64];

  local_50 = 0;
  memset(auStack_4c,0,0x3c);
  if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
    return;
  }
  if (((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s======>\n",&_LC0,&_LC0,"phydm_false_alarm_counter_statistics");
  }
  uVar4 = *(uint *)(param_1 + 0x50);
  if ((uVar4 & 0x334c000) == 0) {
    if (((uVar4 & 0xc31f19) == 0) && ((uVar4 & 0x820e6) != 0)) {
      phydm_fa_cnt_statistics_ac(param_1);
    }
  }
  else {
    phydm_fa_cnt_statistics_jgr3(param_1);
  }
  phydm_get_dbg_port_info(param_1);
  phydm_false_alarm_counter_reg_reset(param_1);
  phydm_fa_cnt_cal_fa_duration(param_1);
  *(int *)(param_1 + 0x6074) =
       *(int *)(param_1 + 0x606c) + *(int *)(param_1 + 0x605c) + *(int *)(param_1 + 0x6054) +
       *(int *)(param_1 + 0x604c);
  *(int *)(param_1 + 0x6078) =
       *(int *)(param_1 + 0x6070) + *(int *)(param_1 + 0x6060) + *(int *)(param_1 + 0x6058) +
       *(int *)(param_1 + 0x6050);
  if ((*(uint *)(param_1 + 0x28) & 8) == 0) {
LAB_000d4dc2:
    if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) != 0) {
      if (((*(uint *)(param_1 + 0x28) & 8) == 0) || (rtw_drv_log_level < 4)) goto LAB_000d4afe;
      printk("%s%sRTW: [PHYDM] [VHT FA] SIGA_CRC8=%d, SIGB_CRC8=%d, MCS=%d\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x6008),*(undefined4 *)(param_1 + 0x600c),
             *(undefined4 *)(param_1 + 0x6014));
    }
  }
  else {
    if (rtw_drv_log_level < 4) goto LAB_000d4ae2;
    uVar5 = *(undefined4 *)(param_1 + 0x60c8);
    printk("%s%sRTW: [PHYDM] [Tx cnt] {CCK_TxEN, CCK_TxON, OFDM_TxEN, OFDM_TxON} = {%d, %d, %d, %d}\n"
           ,&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x60bc),*(undefined4 *)(param_1 + 0x60c0),
           *(undefined4 *)(param_1 + 0x60c4),uVar5);
    if ((*(uint *)(param_1 + 0x28) & 8) == 0) goto LAB_000d4dc2;
    if (rtw_drv_log_level < 4) goto LAB_000d4ae2;
    printk("%s%sRTW: [PHYDM] [CCA Cnt] {CCK, OFDM, Total} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x603c),*(undefined4 *)(param_1 + 0x6038),
           *(undefined4 *)(param_1 + 0x6040),uVar5);
    if ((*(uint *)(param_1 + 0x28) & 8) == 0) goto LAB_000d4dc2;
    if (rtw_drv_log_level < 4) goto LAB_000d4ae2;
    printk("%s%sRTW: [PHYDM] [FA Cnt] {CCK, OFDM, Total} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x6020),*(undefined4 *)(param_1 + 0x6018),
           *(undefined4 *)(param_1 + 0x6024),uVar5);
    if ((*(uint *)(param_1 + 0x28) & 8) == 0) goto LAB_000d4dc2;
    if (rtw_drv_log_level < 4) goto LAB_000d4ae2;
    printk("%s%sRTW: [PHYDM] [FA duration(us)] {exp, ifs_clm, fahm} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x6080),*(undefined4 *)(param_1 + 0x6084),
           *(undefined4 *)(param_1 + 0x6088),uVar5);
    if ((*(uint *)(param_1 + 0x28) & 8) == 0) goto LAB_000d4dc2;
    if (rtw_drv_log_level < 4) {
LAB_000d4ae2:
      uVar4 = *(uint *)(param_1 + 0x50);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x6034);
      uVar3 = *(undefined4 *)(param_1 + 0x6030);
      printk("%s%sRTW: [PHYDM] [OFDM FA] Parity=%d, Rate=%d, Fast_Fsync=%d, SBD=%d\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x5ffc),*(undefined4 *)(param_1 + 0x6000),uVar3,uVar5);
      if ((*(uint *)(param_1 + 0x28) & 8) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] [HT FA] CRC8=%d, MCS=%d\n",&_LC0,&_LC0,
                 *(undefined4 *)(param_1 + 0x6004),*(undefined4 *)(param_1 + 0x6010),uVar3,uVar5);
          goto LAB_000d4dc2;
        }
        goto LAB_000d4ae2;
      }
      uVar4 = *(uint *)(param_1 + 0x50);
    }
    if ((uVar4 & 0x33ce0e6) != 0) goto LAB_000d4afe;
  }
  if (((((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [CRC32 OK Cnt] {CCK, OFDM, HT, VHT, Total} = {%d, %d, %d, %d, %d}\n"
              ,&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x6050),*(undefined4 *)(param_1 + 0x6058),
              *(undefined4 *)(param_1 + 0x6060),*(undefined4 *)(param_1 + 0x6070),
              *(undefined4 *)(param_1 + 0x6078)), (*(uint *)(param_1 + 0x28) & 8) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [CRC32 Err Cnt] {CCK, OFDM, HT, VHT, Total} = {%d, %d, %d, %d, %d}\n",
           &_LC0,&_LC0,*(undefined4 *)(param_1 + 0x604c),*(undefined4 *)(param_1 + 0x6054),
           *(undefined4 *)(param_1 + 0x605c),*(undefined4 *)(param_1 + 0x606c),
           *(undefined4 *)(param_1 + 0x6074));
  }
LAB_000d4afe:
  cVar1 = *(char *)(param_1 + 0x6095);
  if (cVar1 == '\0') {
    phydm_set_crc32_cnt2_rate(param_1,4);
  }
  else {
    if (*(int *)(param_1 + 0x609c) + *(int *)(param_1 + 0x6098) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = __aeabi_uidiv(*(int *)(param_1 + 0x609c) * 100);
    }
    *(undefined1 *)(param_1 + 0x60a0) = uVar2;
    phydm_print_rate_2_buff(param_1,cVar1,&local_50,0x40);
    if (((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [OFDM:%s CRC32 Cnt] {error, ok}= {%d, %d} (%d percent)\n",&_LC0,&_LC0
             ,&local_50,*(undefined4 *)(param_1 + 0x6098),*(undefined4 *)(param_1 + 0x609c),
             *(undefined1 *)(param_1 + 0x60a0));
    }
  }
  cVar1 = *(char *)(param_1 + 0x60a1);
  if (cVar1 == '\0') {
    phydm_set_crc32_cnt2_rate(param_1,0xc);
  }
  else {
    if (*(int *)(param_1 + 0x60a8) + *(int *)(param_1 + 0x60a4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = __aeabi_uidiv(*(int *)(param_1 + 0x60a8) * 100);
    }
    *(undefined1 *)(param_1 + 0x60ac) = uVar2;
    phydm_print_rate_2_buff(param_1,cVar1,&local_50,0x40);
    if (((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [HT:%s CRC32 Cnt] {error, ok}= {%d, %d} (%d percent)\n",&_LC0,&_LC0,
             &local_50,*(undefined4 *)(param_1 + 0x60a4),*(undefined4 *)(param_1 + 0x60a8),
             *(undefined1 *)(param_1 + 0x60ac));
    }
  }
  if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) != 0) {
    cVar1 = *(char *)(param_1 + 0x60ad);
    if (cVar1 == '\0') {
      phydm_set_crc32_cnt2_rate(param_1,0x2c);
    }
    else {
      if (*(int *)(param_1 + 0x60b4) + *(int *)(param_1 + 0x60b0) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = __aeabi_uidiv(*(int *)(param_1 + 0x60b4) * 100);
      }
      *(undefined1 *)(param_1 + 0x60b8) = uVar2;
      phydm_print_rate_2_buff(param_1,cVar1,&local_50,0x40);
      if (((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] [VHT:%s CRC32 Cnt] {error, ok}= {%d, %d} (%d percent)\n",&_LC0,
               &_LC0,&local_50,*(undefined4 *)(param_1 + 0x60b0),*(undefined4 *)(param_1 + 0x60b4),
               *(undefined1 *)(param_1 + 0x60b8));
      }
    }
  }
  return;
}
