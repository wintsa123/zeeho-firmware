// 功能：实现 _rtw_free_xmit_priv：清理、释放相关资源或注销对象；调用 rtw_hal_free_xmit_priv、rtw_mfree_xmit_priv_lock、rtw_os_xmit_complete、rtw_os_xmit_resource_free、dbg_rtw_vmfree，使用字符串 "_rtw_free_xmit_priv"，根据条件分支处理，包含循环遍历。
// 名称：_rtw_free_xmit_priv
// 地址：0x58378
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_free_xmit_priv(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  uVar2 = *(undefined4 *)(param_1 + 0x60);
  iVar1 = *(int *)(param_1 + 0x38);
  iVar4 = *(int *)(param_1 + 0xb8);
  rtw_hal_free_xmit_priv(uVar2);
  rtw_mfree_xmit_priv_lock(param_1);
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar3 = iVar1 + 0xec00;
    do {
      rtw_os_xmit_complete(uVar2,iVar1);
      iVar1 = iVar1 + 0xec;
    } while (iVar3 != iVar1);
    iVar1 = iVar4 + 0x400;
    do {
      rtw_os_xmit_resource_free(uVar2,iVar4,0x5200,1);
      iVar4 = iVar4 + 0x40;
    } while (iVar4 != iVar1);
    if (*(int *)(param_1 + 0x34) != 0) {
      dbg_rtw_vmfree(*(int *)(param_1 + 0x34),0xec04,0,"_rtw_free_xmit_priv",0x19a);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      dbg_rtw_vmfree(*(int *)(param_1 + 0xb4),0x404,0,"_rtw_free_xmit_priv",0x19e);
    }
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 != 0) {
      iVar4 = iVar1 + 0x3b00;
      do {
        rtw_os_xmit_complete(uVar2,iVar1);
        iVar1 = iVar1 + 0xec;
      } while (iVar1 != iVar4);
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      dbg_rtw_vmfree(*(int *)(param_1 + 0x48),0x3b04,0,"_rtw_free_xmit_priv",0x1a8);
    }
    _rtw_spinlock_free(param_1 + 0x5c);
    _rtw_spinlock_free(param_1 + 200);
    _rtw_spinlock_free(param_1 + 0x18c);
    iVar1 = *(int *)(param_1 + 0xcc);
    iVar4 = iVar1 + 0x1000;
    do {
      rtw_os_xmit_resource_free(uVar2,iVar1,0x800,1);
      iVar1 = iVar1 + 0x40;
    } while (iVar1 != iVar4);
    if (*(int *)(param_1 + 200) != 0) {
      dbg_rtw_vmfree(*(int *)(param_1 + 200),0x1004,0,"_rtw_free_xmit_priv",0x1b8);
    }
    if ((param_1 + 0xd4 == 0) ||
       (rtw_os_xmit_resource_free(uVar2,param_1 + 0xd4,0x1600,1), param_1 != -0x114)) {
      rtw_os_xmit_resource_free(uVar2,param_1 + 0x114,0x1600,1);
    }
    rtw_free_hwxmits(uVar2);
    _rtw_mutex_free(param_1 + 0x15c);
    rtw_free_xmit_block(uVar2);
  }
  return;
}
