// 功能：实现 _rtw_free_xmit_priv：清理、释放相关资源或注销对象；调用 rtw_hal_free_xmit_priv、rtw_mfree_xmit_priv_lock、rtw_os_xmit_complete、rtw_os_xmit_resource_free、_rtw_vmfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_rtw_free_xmit_priv
// 地址：0x57e32
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_free_xmit_priv(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  uVar2 = *(undefined4 *)(param_1 + 0x60);
  iVar1 = *(int *)(param_1 + 0x38);
  iVar4 = *(int *)(param_1 + 0xc4);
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
      _rtw_vmfree(*(int *)(param_1 + 0x34),0xec04);
    }
    if (*(int *)(param_1 + 0xc0) != 0) {
      _rtw_vmfree(*(int *)(param_1 + 0xc0),0x404);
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
      _rtw_vmfree(*(int *)(param_1 + 0x48),0x3b04);
    }
    _rtw_spinlock_free(param_1 + 0x5c);
    _rtw_spinlock_free(param_1 + 0xd4);
    _rtw_spinlock_free(param_1 + 0x198);
    iVar1 = *(int *)(param_1 + 0xd8);
    iVar4 = iVar1 + 0x1000;
    do {
      rtw_os_xmit_resource_free(uVar2,iVar1,0x800,1);
      iVar1 = iVar1 + 0x40;
    } while (iVar1 != iVar4);
    if (*(int *)(param_1 + 0xd4) != 0) {
      _rtw_vmfree(*(int *)(param_1 + 0xd4),0x1004);
    }
    if ((param_1 + 0xe0 == 0) ||
       (rtw_os_xmit_resource_free(uVar2,param_1 + 0xe0,0x1600,1), param_1 != -0x120)) {
      rtw_os_xmit_resource_free(uVar2,param_1 + 0x120,0x1600,1);
    }
    rtw_free_hwxmits(uVar2);
    _rtw_mutex_free(param_1 + 0x168);
    rtw_free_xmit_block(uVar2);
  }
  return;
}
