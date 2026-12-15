// 功能：实现 rtw_enqueue_cmd：设置、写入或发送数据；调用 rtw_cmd_filter、_rtw_enqueue_cmd、_rtw_up_sema、printk、cmdsz，使用字符串 "%s%sRTW: %s failed due to obj->cmdsz(%d) > MA…"，并访问全局量 LAB_0001035e，根据条件分支处理。
// 名称：rtw_enqueue_cmd
// 地址：0x10316
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_enqueue_cmd(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;

  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x44);
  iVar1 = rtw_cmd_filter();
  if (iVar1 == 0) {
    uVar2 = param_2[3];
    if (uVar2 < 0x601) goto LAB_0001035e;
  }
  else {
    uVar2 = param_2[3];
    if (uVar2 < 0x601) {
      iVar1 = _rtw_enqueue_cmd(param_1 + 0x18,param_2,0);
      if (iVar1 == 1) {
        _rtw_up_sema(param_1);
        return 1;
      }
      return iVar1;
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s failed due to obj->cmdsz(%d) > MAX_CMDSZ(%d)\n",&_LC0,&_LC0,
           "rtw_enqueue_cmd",uVar2,0x600);
  }
  warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_cmd.c",0x1ca);
LAB_0001035e:
  if (((*(short *)(param_2 + 1) == 0xc) && (*(int *)(param_2[2] + 0xc) != 0)) &&
     (0 < *(int *)(param_2[2] + 8))) {
    _rtw_mfree();
  }
  rtw_free_cmd_obj(param_2);
  return iVar1;
}
