// 功能：实现 rtw_cpwm_polling：处理相关业务逻辑；调用 _rtw_get_current_time、rtw_msleep_os、rtw_hal_get_hwreg、_rtw_read8、printk，使用字符串 "%s%sRTW: %s: polling cpwm OK! rpwm_retry=%d, …"，根据条件分支处理，包含循环遍历。
// 名称：rtw_cpwm_polling
// 地址：0x42c6e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_cpwm_polling(int param_1,byte param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte local_29 [8];
  byte local_21;

  local_21 = 0;
  iVar6 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar6 + 0xb90) = 0;
  local_29[0] = param_2;
  do {
    uVar3 = _rtw_get_current_time();
    do {
      rtw_msleep_os(1);
      rtw_hal_get_hwreg(param_1,0x24,&local_21);
      uVar5 = (uint)local_21;
      if (((uVar5 ^ param_3) & 0x80) != 0) {
        *(undefined1 *)(iVar6 + 0xb8d) = 0xc;
        *(byte *)(iVar6 + 0xb8f) = local_21 & 0x80;
        if (3 < rtw_drv_log_level) {
          uVar2 = *(undefined1 *)(iVar6 + 0xb90);
          uVar3 = _rtw_read8(param_1,0x100);
          printk("%s%sRTW: %s: polling cpwm OK! rpwm_retry=%d, cpwm_orig=%02x, cpwm_now=%02x , 0x100=0x%x\n"
                 ,&_LC0,&_LC0,"rtw_cpwm_polling",uVar2,param_3,uVar5,uVar3);
        }
        iVar4 = rtw_fw_ps_state(param_1);
        if (iVar4 != 0) {
          return 1;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: leave 32k but fw state in 32k\n",&_LC0,&_LC0);
        }
        *(int *)(iVar6 + 0x78) = *(int *)(iVar6 + 0x78) + 1;
        return 1;
      }
      iVar4 = _rtw_get_passing_time_ms(uVar3);
    } while (((iVar4 < 10) && (iVar4 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar4 != 1)) &&
            (iVar4 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar4 != 1));
    param_3 = (uint)local_21;
    local_29[0] = *(byte *)(iVar6 + 0xb8e) | local_29[0] & 0x7f;
    rtw_hal_set_hwreg(param_1,0x23,local_29);
    *(byte *)(iVar6 + 0xb8e) = *(byte *)(iVar6 + 0xb8e) ^ 0x80;
    bVar1 = *(byte *)(iVar6 + 0xb90);
    *(byte *)(iVar6 + 0xb90) = bVar1 + 1;
    if (((2 < bVar1) || (iVar4 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar4 == 1)) ||
       (iVar4 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar4 == 1)) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: polling cpwm timeout! rpwm_retry=%d, cpwm_orig=%02x, cpwm_now=%02x\n"
               ,&_LC0,&_LC0,"rtw_cpwm_polling",*(undefined1 *)(iVar6 + 0xb90),param_3,local_21);
      }
      iVar4 = rtw_fw_ps_state(param_1);
      if (iVar4 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: rpwm timeout and fw ps state in 32k\n",&_LC0,&_LC0);
        }
        *(int *)(iVar6 + 0x7c) = *(int *)(iVar6 + 0x7c) + 1;
      }
      mod_timer(iVar6 + 0xbd0,jiffies);
      return 0;
    }
  } while( true );
}
