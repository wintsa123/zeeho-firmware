// 功能：实现 halrf_dack_trigger：处理相关业务逻辑；调用 odm_get_current_time、odm_get_progressing_time、printk，使用字符串 "%s%sRTW: [RF] [DACK]DACK progressing_time = %…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_dack_trigger
// 地址：0xefcf6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_dack_trigger(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;

  if ((*(uint *)(param_1 + 0x2784) & 0x20) == 0) {
    return;
  }
  uVar2 = odm_get_current_time();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar2 = odm_get_progressing_time(param_1,uVar1,(int)uVar2,uVar1);
  *(undefined8 *)(param_1 + 0x2790) = uVar2;
  if (((*(uint *)(param_1 + 0x27c8) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DACK]DACK progressing_time = %lld ms\n",&_LC38,&_LC38,rtw_drv_log_level,
           uVar2);
  }
  return;
}
