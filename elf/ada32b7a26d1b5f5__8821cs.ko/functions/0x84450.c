// 功能：实现 rtw_wdev_alloc：初始化、分配或创建对象并建立所需关联；调用 printk、s、dbg_rtw_zmalloc、_rtw_spinlock_init、_rtw_get_current_time，使用字符串 "%s%sRTW: %s(padapter=%p) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_wdev_alloc
// 地址：0x84450
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_wdev_alloc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x46a4);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(padapter=%p)\n",&_LC1,&_LC1,"rtw_wdev_alloc",param_1);
  }
  puVar1 = (undefined4 *)dbg_rtw_zmalloc(0x24c,1,"rtw_wdev_alloc",0x2b09);
  if (puVar1 == (undefined4 *)0x0) {
    if (rtw_drv_log_level < 4) {
      uVar2 = 0xfffffff4;
    }
    else {
      printk("%s%sRTW: Couldn\'t allocate wireless device\n",&_LC1,&_LC1);
      uVar2 = 0xfffffff4;
    }
  }
  else {
    *puVar1 = param_2;
    puVar1[4] = iVar3;
    puVar1[1] = 2;
    *(undefined4 **)(param_1 + 0x4744) = puVar1;
    *(undefined4 **)(iVar3 + 0x1cc) = puVar1;
    *(undefined4 **)(param_1 + 0x4748) = puVar1;
    *(undefined4 *)(param_1 + 0x475c) = 0;
    *(undefined1 *)(param_1 + 0x4760) = 0;
    *(int *)(param_1 + 0x474c) = param_1;
    *(undefined4 *)(param_1 + 0x4754) = 0;
    _rtw_spinlock_init(param_1 + 0x4758);
    *(undefined4 *)(param_1 + 0x4758) = 0;
    _rtw_spinlock_init(param_1 + 0x475c);
    *(undefined1 *)(param_1 + 0x4771) = 0;
    uVar2 = _rtw_get_current_time();
    *(undefined4 *)(param_1 + 0x4774) = uVar2;
    *(undefined1 *)(param_1 + 0x4778) = 0;
    *(undefined1 *)(param_1 + 0x4779) = 0xff;
    _rtw_memset(param_1 + 0x477a,0,6);
    _rtw_memset(param_1 + 0x4780,0,6);
    *(undefined1 *)(param_1 + 0x4786) = 0xff;
    *(undefined1 *)(param_1 + 0x4787) = 0;
    *(undefined1 *)(param_1 + 0x4788) = 0;
    *(undefined1 *)(param_1 + 0x4789) = 0xff;
    *(undefined1 *)(param_1 + 0x478a) = 0;
    *(undefined1 *)(param_1 + 0x478b) = 0;
    *(undefined1 *)(param_1 + 0x478c) = 0xff;
    _rtw_memset(param_1 + 0x478d,0,6);
    _rtw_memset(param_1 + 0x4793,0,6);
    _rtw_memset(param_1 + 0x4799,0,6);
    *(undefined1 *)(param_1 + 0x479f) = 0xff;
    *(undefined1 *)(param_1 + 0x47a0) = 0;
    *(undefined1 *)(param_1 + 0x47a1) = 0xff;
    *(undefined1 *)(param_1 + 0x47a2) = 0xff;
    *(undefined1 *)(param_1 + 0x47a3) = 0;
    *(undefined1 *)(param_1 + 0x47a4) = 0;
    *(undefined1 *)(param_1 + 0x47a5) = 0xff;
    *(undefined1 *)(param_1 + 0x47a6) = 0;
    *(undefined1 *)(param_1 + 0x47a7) = 0;
    *(undefined1 *)(param_1 + 0x47a8) = 0;
    _rtw_mutex_init(param_1 + 0x47b4);
    uVar2 = 0;
  }
  return uVar2;
}
