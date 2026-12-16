// 功能：实现 rtw_mstat_dump：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: ===================== MSTAT ========…"，并访问全局量 DAT_001c6f04，根据条件分支处理。
// 名称：rtw_mstat_dump
// 地址：0x67d84
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mstat_dump(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_60 [4];
  undefined4 local_50 [4];
  undefined4 local_40 [4];
  undefined4 local_30 [4];

  local_60[0] = rtw_mem_type_stat;
  local_50[0] = DAT_001c6f04;
  local_40[0] = DAT_001c6f08;
  local_30[0] = DAT_001c6f0c;
  local_60[1] = DAT_001c6f10;
  local_50[1] = DAT_001c6f14;
  local_40[1] = DAT_001c6f18;
  local_30[1] = DAT_001c6f1c;
  local_60[2] = DAT_001c6f20;
  local_50[2] = DAT_001c6f24;
  local_40[2] = DAT_001c6f28;
  local_30[2] = DAT_001c6f2c;
  local_60[3] = DAT_001c6f30;
  local_50[3] = DAT_001c6f34;
  local_40[3] = DAT_001c6f38;
  local_30[3] = DAT_001c6f3c;
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: ===================== MSTAT =====================\n",&_LC0,&_LC0),
       rtw_drv_log_level != 0)) {
      pcVar6 = "err_cnt";
      pcVar5 = "aloc_cnt";
      puVar4 = &_LC8;
      pcVar3 = "alloc";
      printk("%s%sRTW: %4s %10s %10s %10s %10s\n",&_LC0,&_LC0,&_LC4,"alloc",&_LC8,"aloc_cnt",
             "err_cnt");
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: -------------------------------------------------\n",&_LC0,&_LC0,
               rtw_drv_log_level,pcVar3,puVar4,pcVar5,pcVar6);
      }
    }
  }
  else {
    seq_printf(param_1,"===================== MSTAT =====================\n");
    seq_printf(param_1,"%4s %10s %10s %10s %10s\n",&_LC4,"alloc",&_LC8,"aloc_cnt","err_cnt");
    seq_printf(param_1,"-------------------------------------------------\n");
  }
  puVar2 = &MSTAT_TYPE_str;
  puVar1 = local_60;
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %4s %10d %10d %10d %10d\n",&_LC0,&_LC0,*puVar2,*puVar1,puVar1[4],puVar1[8],
               puVar1[0xc]);
      }
    }
    else {
      seq_printf(param_1,"%4s %10d %10d %10d %10d\n",*puVar2,*puVar1,puVar1[4],puVar1[8],puVar1[0xc]
                );
    }
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (local_50 != puVar1);
  return;
}
