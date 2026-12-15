// 功能：实现 dump_chplan_country_list：输出日志或调试信息；调用 rtw_is_channel_plan_valid、rtw_get_chplan_from_country、printk、seq_printf，使用字符串 "%s%sRTW: 0x%02X %c%c"，根据条件分支处理，包含循环遍历。
// 名称：dump_chplan_country_list
// 地址：0x4933a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_chplan_country_list(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte local_28;
  byte local_27;
  undefined1 auStack_26 [2];
  byte local_24;

  uVar3 = 0;
  do {
    iVar2 = rtw_is_channel_plan_valid(uVar3 & 0xff);
    if (iVar2 != 0) {
      local_28 = 0x41;
      bVar1 = true;
      do {
        local_27 = 0x41;
        do {
          iVar2 = rtw_get_chplan_from_country(&local_28,auStack_26);
          if ((iVar2 != 0) && (local_24 == uVar3)) {
            if (bVar1) {
              if (param_1 == 0) {
                bVar1 = false;
                if (rtw_drv_log_level != 0) {
                  printk("%s%sRTW: 0x%02X %c%c ",&_LC1,&_LC1,uVar3,local_28,local_27);
                  bVar1 = false;
                }
              }
              else {
                seq_printf(param_1,"0x%02X %c%c ",uVar3,local_28,local_27);
                bVar1 = false;
              }
            }
            else if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk(&_LC41,local_28,local_27);
              }
            }
            else {
              seq_printf(param_1,"%c%c ",local_28,local_27);
            }
          }
          local_27 = local_27 + 1;
        } while (local_27 < 0x5b);
        local_28 = local_28 + 1;
      } while (local_28 < 0x5b);
      if (!bVar1) {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC37);
          }
        }
        else {
          seq_printf(param_1,&_LC36);
        }
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x80);
  return;
}
