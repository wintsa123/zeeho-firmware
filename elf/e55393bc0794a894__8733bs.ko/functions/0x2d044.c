// 功能：实现 rtw_force_stop_cac：清理、释放相关资源或注销对象；调用 _rtw_get_current_time、_rtw_get_passing_time_ms、_rtw_time_after、ATOMIC_READ、rtw_msleep_os，使用字符串 "%s%sRTW: %s waiting for cac stop timeout! "，并访问全局量 LAB_0002d0b2，根据条件分支处理。
// 名称：rtw_force_stop_cac
// 地址：0x2d044
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_force_stop_cac(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar1 = _rtw_get_current_time();
  *(undefined1 *)(param_1 + 0x49c) = 1;
  while (uVar2 = _rtw_get_passing_time_ms(uVar1), uVar2 <= param_2) {
    iVar4 = *(int *)(param_1 + 0x498);
    if (iVar4 == 0) goto LAB_0002d0b2;
    uVar3 = _rtw_get_current_time();
    iVar4 = _rtw_time_after(iVar4,uVar3);
    if (iVar4 == 0) break;
    uVar3 = _rtw_get_current_time();
    iVar4 = _rtw_time_after(uVar3,*(undefined4 *)(param_1 + 0x494));
    if (((iVar4 == 0) || (iVar4 = ATOMIC_READ(param_1 + -0x664), iVar4 == 1)) ||
       (iVar4 = ATOMIC_READ(param_1 + -0x660), iVar4 == 1)) break;
    rtw_msleep_os(0x14);
  }
  iVar4 = *(int *)(param_1 + 0x498);
  if (iVar4 != 0) {
    uVar3 = _rtw_get_current_time();
    iVar4 = _rtw_time_after(iVar4,uVar3);
    if (iVar4 != 0) {
      uVar3 = _rtw_get_current_time();
      iVar4 = _rtw_time_after(uVar3,*(undefined4 *)(param_1 + 0x494));
      if (((iVar4 != 0) && (iVar4 = ATOMIC_READ(param_1 + -0x664), iVar4 != 1)) &&
         ((iVar4 = ATOMIC_READ(param_1 + -0x660), iVar4 != 1 && (3 < rtw_drv_log_level)))) {
        printk("%s%sRTW: %s waiting for cac stop timeout!\n",&_LC1,&_LC1,"rtw_force_stop_cac");
      }
    }
  }
LAB_0002d0b2:
  *(undefined1 *)(param_1 + 0x49c) = 0;
  _rtw_get_passing_time_ms(uVar1);
  return;
}
