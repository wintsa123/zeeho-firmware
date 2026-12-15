// 功能：实现 rtw_resume_common：处理相关业务逻辑；调用 _rtw_get_current_time、printk、s、rtw_mi_check_status、rtw_resume_process_normal，使用字符串 "%s%sRTW: resume start "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_resume_common
// 地址：0x6b2bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_resume_common(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_18;
  undefined4 local_14;

  uVar1 = _rtw_get_current_time();
  iVar3 = *(int *)(param_1 + 0x14);
  if ((iVar3 != -0xb74) && (*(char *)(iVar3 + 0xc2d) != '\0')) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: resume start\n",&_LC0,&_LC0), 3 < rtw_drv_log_level)) {
      local_18 = *(int *)(((uint)&local_18 & 0xffffe000) + 0xc);
      local_14 = *(undefined4 *)(local_18 + 0x1e8);
      local_18 = local_18 + 0x30c;
      printk("%s%sRTW: ==> %s (%s:%d)\n",&_LC0,&_LC0,"rtw_resume_common");
    }
    iVar2 = rtw_mi_check_status(param_1,3);
    if (iVar2 == 0) {
      rtw_resume_process_normal(param_1);
    }
    else {
      iVar2 = rtw_mi_check_status(param_1,3);
      if (iVar2 != 0) {
        rtw_resume_process_normal(param_1);
      }
    }
    *(undefined1 *)(iVar3 + 0xc2d) = 0;
    *(undefined1 *)(iVar3 + 0xc37) = 0;
    if (rtw_drv_log_level != 0) {
      local_14 = _rtw_get_passing_time_ms(uVar1);
      local_18 = 0;
      printk("%s%sRTW: %s:%d in %d ms\n",&_LC0,&_LC0,"rtw_resume_common");
    }
  }
  return 0;
}
