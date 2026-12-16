// 功能：实现 devobj_init：初始化、分配或创建对象并建立所需关联；调用 dbg_rtw_zmalloc、_rtw_mutex_init、ATOMIC_SET、rtw_macid_ctl_init、_rtw_spinlock_init，使用字符串 "devobj_init"，根据条件分支处理，读写参数对象字段。
// 名称：devobj_init
// 地址：0x6b380
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int devobj_init(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = dbg_rtw_zmalloc(0xd30,1,"devobj_init",0xa46,in_r3);
  if (iVar1 != 0) {
    _rtw_mutex_init(iVar1 + 0xa0);
    _rtw_mutex_init(iVar1 + 0xac);
    _rtw_mutex_init(iVar1 + 0xc4);
    _rtw_mutex_init(iVar1 + 0xd0);
    _rtw_mutex_init(iVar1 + 0xdc);
    _rtw_mutex_init(iVar1 + 0xb8);
    _rtw_mutex_init(iVar1 + 0xe8);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    ATOMIC_SET(iVar1 + 0xb6c,0);
    rtw_macid_ctl_init(iVar1 + 0x140);
    _rtw_spinlock_init(iVar1 + 0x350);
    _rtw_mutex_init(iVar1 + 0x360);
    rtw_init_timer(iVar1 + 0xcb8,0,rtw_dynamic_check_timer_handlder,iVar1);
    rtw_init_timer(iVar1 + 0x120,0,rtw_hal_periodic_tsf_update_end_timer_hdl,iVar1);
    *(undefined1 *)(iVar1 + 0xcd8) = 0;
    *(undefined1 *)(iVar1 + 0xd1c) = 0;
    *(undefined4 *)(iVar1 + 0xd20) = 0x5ea42b;
    *(undefined4 *)(iVar1 + 0xd24) = 0xa42b;
    *(undefined1 *)(iVar1 + 0xd28) = 0;
    *(undefined1 *)(iVar1 + 0xd29) = 0;
  }
  return iVar1;
}
