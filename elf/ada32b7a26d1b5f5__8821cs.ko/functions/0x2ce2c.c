// 功能：实现 dump_cur_country：输出日志或调试信息；调用 rtw_get_chplan_cmd、printk、seq_printf、dbg_rtw_vmfree，使用字符串 "%s%sRTW: %c%c "，根据条件分支处理，读写参数对象字段。
// 名称：dump_cur_country
// 地址：0x2ce2c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_cur_country(int param_1,int param_2)

{
  int iVar1;
  int local_c;

  iVar1 = rtw_get_chplan_cmd(*(undefined4 *)(param_2 + -0x56c),2,&local_c);
  if (iVar1 != 0) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %c%c\n",&_LC1,&_LC1,*(undefined1 *)(local_c + 8),
               *(undefined1 *)(local_c + 9));
      }
    }
    else {
      seq_printf(param_1,"%c%c\n",*(undefined1 *)(local_c + 8),*(undefined1 *)(local_c + 9));
    }
    dbg_rtw_vmfree(local_c,(uint)*(byte *)(local_c + 0x18) * 0x10 + 0x1c,0,"dump_cur_country",0x539)
    ;
  }
  return;
}
