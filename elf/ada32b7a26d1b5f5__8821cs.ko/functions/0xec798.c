// 功能：实现 halrf_txgapk_trigger：处理相关业务逻辑；调用 odm_get_current_time、odm_get_progressing_time、printk，使用字符串 "%s%sRTW: [RF] [TGGC]TXGAPK progressing_time =…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_txgapk_trigger
// 地址：0xec798
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_txgapk_trigger(int param_1)

{
  undefined8 uVar1;

  if ((*(uint *)(param_1 + 0x6d4) & 0x10) == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x71c) = 4;
  uVar1 = odm_get_current_time();
  *(undefined1 *)(param_1 + 0x705) = 0;
  uVar1 = odm_get_progressing_time(param_1,0,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  *(undefined8 *)(param_1 + 0x6e0) = uVar1;
  if (((*(uint *)(param_1 + 0x718) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TGGC]TXGAPK progressing_time = %lld ms\n",&_LC10,&_LC10,rtw_drv_log_level
           ,uVar1);
  }
  return;
}
