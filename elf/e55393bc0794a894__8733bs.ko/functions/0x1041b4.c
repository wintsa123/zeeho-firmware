// 功能：实现 _iqk_iqk_by_step_8733b：处理相关业务逻辑；调用 printk、_iqk_txk_rf_setting_8733b、_iqk_lok_by_path_8733b、_iqk_rxk_rf_setting_8733b、_iqk_rxk_by_path_8733b，使用字符串 "%s%sRTW: [RF] iqk_info->iqk_step = %d "，并访问全局量 LAB_00104270，根据条件分支处理。
// 名称：_iqk_iqk_by_step_8733b
// 地址：0x1041b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_iqk_by_step_8733b(int param_1,undefined4 param_2)

{
  char cVar1;

  if ((*(uint *)(param_1 + 0x27c8) & 2) == 0) {
    cVar1 = *(char *)(param_1 + 0x5a08);
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [RF] iqk_info->iqk_step = %d\n",&_LC7,&_LC7,*(undefined1 *)(param_1 + 0x5a08)
            );
      cVar1 = *(char *)(param_1 + 0x5a08);
      if (cVar1 != '\x01') {
        if (cVar1 != '\x02') goto joined_r0x00104222;
        if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [IQK]S%d RXIQK!\n",&_LC7,&_LC7,param_2);
        }
        goto LAB_00104270;
      }
      goto LAB_00104226;
    }
    cVar1 = *(char *)(param_1 + 0x5a08);
  }
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
joined_r0x00104222:
      if (cVar1 == '\0') {
        _iqk_txk_rf_setting_8733b(param_1,param_2);
        _iqk_lok_by_path_8733b(param_1,param_2);
        *(char *)(param_1 + 0x5a08) = *(char *)(param_1 + 0x5a08) + '\x01';
        return;
      }
      *(undefined1 *)(param_1 + 0x5a08) = 3;
      return;
    }
LAB_00104270:
    _iqk_rxk_rf_setting_8733b(param_1,param_2);
    _iqk_rxk_by_path_8733b(param_1,param_2);
    *(char *)(param_1 + 0x5a08) = *(char *)(param_1 + 0x5a08) + '\x01';
    return;
  }
LAB_00104226:
  _iqk_txk_by_path_8733b(param_1,param_2);
  *(char *)(param_1 + 0x5a08) = *(char *)(param_1 + 0x5a08) + '\x01';
  return;
}
