// 功能：实现 halrf_dpk_trigger：处理相关业务逻辑；调用 odm_acquire_spin_lock、odm_release_spin_lock、odm_get_current_time、odm_get_progressing_time、printk，使用字符串 "%s%sRTW: [RF] [DPK]DPK progressing_time = %ll…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_dpk_trigger
// 地址：0xebd16
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_dpk_trigger(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined8 uVar3;

  if (*(byte **)(param_1 + 0x120) == (byte *)0x0) {
    return;
  }
  if (((*(char **)(param_1 + 0x6f4) != (char *)0x0) && (*(char **)(param_1 + 0x6f8) != (char *)0x0))
     && (*(byte **)(param_1 + 0x6fc) != (byte *)0x0)) {
    if (**(char **)(param_1 + 0x6f4) == '\0') {
      if (**(char **)(param_1 + 0x6f8) == '\0') {
        bVar2 = **(byte **)(param_1 + 0x6fc);
      }
      else {
        bVar2 = 1;
      }
    }
    else {
      bVar2 = 1;
    }
    if ((**(byte **)(param_1 + 0x120) & bVar2) != 0) {
      return;
    }
  }
  if (((*(uint *)(param_1 + 0x6d4) & 8) != 0) && (*(char *)(param_1 + 0x3946) == '\0')) {
    *(undefined1 *)(param_1 + 0x71c) = 3;
    if (*(char *)(param_1 + 0x700) == '\0') {
      odm_acquire_spin_lock(param_1,0x26);
      *(undefined1 *)(param_1 + 0x700) = 1;
      odm_release_spin_lock(param_1,0x26);
      uVar3 = odm_get_current_time(param_1);
      uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar3 = odm_get_progressing_time(param_1,uVar1,(int)uVar3,uVar1);
      *(undefined8 *)(param_1 + 0x6e0) = uVar3;
      if (((*(uint *)(param_1 + 0x718) & 8) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [DPK]DPK progressing_time = %lld ms\n",&_LC10,&_LC10,rtw_drv_log_level
               ,uVar3);
      }
      odm_acquire_spin_lock(param_1,0x26);
      *(undefined1 *)(param_1 + 0x700) = 0;
      odm_release_spin_lock(param_1,0x26);
    }
    else if (((*(uint *)(param_1 + 0x718) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] == Return the DPK CMD, because RFKs in Progress ==\n",&_LC10,&_LC10);
    }
  }
  return;
}
