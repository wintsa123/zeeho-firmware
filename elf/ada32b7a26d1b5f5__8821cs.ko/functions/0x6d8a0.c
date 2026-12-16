// 功能：实现 rtw_sdio_resume：处理相关业务逻辑；调用 printk、s、rtw_resume_lock_suspend、rtw_resume_process、rtw_resume_unlock_suspend，使用字符串 "%s%sRTW: ==> %s (%s:%d) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sdio_resume
// 地址：0x6d8a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_sdio_resume(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_18;
  undefined4 local_14;

  iVar2 = *(int *)(param_1 + 0x4c);
  iVar3 = *(int *)(iVar2 + 0x104);
  if (3 < rtw_drv_log_level) {
    local_18 = *(int *)(((uint)&local_18 & 0xffffe000) + 0xc);
    local_14 = *(undefined4 *)(local_18 + 0x1e8);
    local_18 = local_18 + 0x30c;
    printk("%s%sRTW: ==> %s (%s:%d)\n",&_LC0,&_LC0,"rtw_sdio_resume");
  }
  *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
  if ((*(char *)(iVar2 + 0xc00) == '\0') && (*(char *)(iVar2 + 0xbff) == '\0')) {
    rtw_resume_lock_suspend();
    iVar2 = rtw_resume_process(iVar3);
    rtw_resume_unlock_suspend();
  }
  else {
    rtw_resume_lock_suspend();
    iVar2 = rtw_resume_process(iVar3);
    rtw_resume_unlock_suspend();
  }
  uVar1 = _rtw_get_current_time();
  *(undefined4 *)(iVar3 + 0xf5c) = uVar1;
  if (3 < rtw_drv_log_level) {
    local_18 = iVar2;
    printk("%s%sRTW: <========  %s return %d\n",&_LC0,&_LC0,"rtw_sdio_resume");
  }
  return iVar2;
}
