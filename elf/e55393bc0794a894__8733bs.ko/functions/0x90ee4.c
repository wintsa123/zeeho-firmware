// 功能：实现 rtw_hal_set_chnl_bw：设置、写入或发送数据；调用 rtw_phydm_is_iqk_in_progress、printk、rtw_mp_mode_check、rtw_get_scch_by_cch_offset，使用字符串 "%s%sRTW: ERROR %s, %d, IQK may race condition…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_set_chnl_bw
// 地址：0x90ee4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_chnl_bw(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x44f0);
  if (param_3 == 2) {
    iVar3 = 0;
    uVar1 = 0;
    iVar5 = param_2;
  }
  else if (param_3 == 1) {
    uVar1 = 0;
    iVar3 = param_2;
    iVar5 = 0;
  }
  else {
    iVar3 = 0;
    uVar1 = 0;
    iVar5 = 0;
    if (param_3 == 0) {
      uVar1 = (undefined1)param_2;
      iVar3 = 0;
      iVar5 = 0;
    }
  }
  iVar2 = rtw_phydm_is_iqk_in_progress(param_1);
  if ((iVar2 != 0) && (1 < rtw_drv_log_level)) {
    printk("%s%sRTW: ERROR %s, %d, IQK may race condition\n",&_LC2,&_LC2,"rtw_hal_set_chnl_bw",0x446
          );
  }
  iVar2 = rtw_mp_mode_check(param_1);
  if (iVar2 == 0) {
    if (iVar5 != 0) {
      iVar3 = rtw_get_scch_by_cch_offset(iVar5,2,param_5);
    }
    if (iVar3 != 0) {
      uVar1 = rtw_get_scch_by_cch_offset(iVar3,1,param_4);
    }
  }
  *(char *)(iVar4 + 0x4b) = (char)iVar5;
  *(char *)(iVar4 + 0x4a) = (char)iVar3;
  *(undefined1 *)(iVar4 + 0x49) = uVar1;
  (**(code **)(param_1 + 0x455c))(param_1,param_2,param_3,param_4,param_5);
  return;
}
