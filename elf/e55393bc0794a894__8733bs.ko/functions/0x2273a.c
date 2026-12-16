// 功能：实现 rtw_inc_and_chk_continual_io_error：输出日志或调试信息；调用 ATOMIC_INC_RETURN、printk，使用字符串 "%s%sRTW: [dvobj:%p][ERROR] continual_io_error…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_inc_and_chk_continual_io_error
// 地址：0x2273a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_inc_and_chk_continual_io_error(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = ATOMIC_INC_RETURN(param_1 + 0xb68);
  if (iVar1 < 9) {
    uVar2 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar2 = 1;
  }
  else {
    printk("%s%sRTW: [dvobj:%p][ERROR] continual_io_error:%d > %d\n",&_LC0,&_LC0,param_1,iVar1,8);
    uVar2 = 1;
  }
  return uVar2;
}
