// 功能：实现 _rtw_init_recv_priv：初始化、分配或创建对象并建立所需关联；调用 _rtw_spinlock_init、_rtw_init_sema、_rtw_init_queue、rtw_os_recv_resource_init、dbg_rtw_zvmalloc，使用字符串 "_rtw_init_recv_priv"，根据条件分支处理，包含循环遍历。
// 名称：_rtw_init_recv_priv
// 地址：0x49bcc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_init_recv_priv(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  _rtw_spinlock_init();
  _rtw_init_sema(param_1,0);
  _rtw_init_queue(param_1 + 0xc);
  _rtw_init_queue(param_1 + 0x14);
  _rtw_init_queue(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = 0x100;
  *(undefined2 *)(param_1 + 0x188) = 0;
  *(undefined2 *)(param_1 + 0x18a) = 0;
  *(undefined2 *)(param_1 + 0x18c) = 0;
  *(undefined1 *)(param_1 + 0x18e) = 0;
  rtw_os_recv_resource_init(param_1,param_2);
  iVar1 = dbg_rtw_zvmalloc(0xc500,0,"_rtw_init_recv_priv",0x69);
  *(int *)(param_1 + 0x24) = iVar1;
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = iVar1 + 0xffU & 0xffffff00;
    *(uint *)(param_1 + 0x28) = uVar3;
    uVar4 = uVar3 + 0xc400;
    do {
      _rtw_init_listhead(uVar3);
      rtw_list_insert_tail(uVar3,param_1 + 0xc);
      rtw_os_recv_resource_alloc(param_2,uVar3);
      *(undefined4 *)(uVar3 + 0xa4) = 0;
      *(undefined4 *)(uVar3 + 0xc) = param_2;
      uVar3 = uVar3 + 0xc4;
    } while (uVar3 != uVar4);
    uVar2 = rtw_hal_init_recv_priv(param_2);
    rtw_init_timer(param_1 + 0x14c,param_2,rtw_signal_stat_timer_hdl,param_2);
    *(undefined4 *)(param_1 + 0x16c) = 2000;
    mod_timer(param_1 + 0x14c,jiffies + 200);
    _rtw_memset(param_1 + 0x98,0,0x34);
  }
  return uVar2;
}
