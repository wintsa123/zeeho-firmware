// 功能：实现 phy_free_filebuf_mask：清理、释放相关资源或注销对象；调用 _rtw_vmfree，根据条件分支处理，读写参数对象字段。
// 名称：phy_free_filebuf_mask
// 地址：0xa2b04
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_free_filebuf_mask(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  if ((*(int *)(iVar1 + 0x12390) != 0) && ((param_2 & 1) != 0)) {
    _rtw_vmfree(*(int *)(iVar1 + 0x12390),*(undefined4 *)(iVar1 + 0x12394));
    *(undefined4 *)(iVar1 + 0x12390) = 0;
  }
  if ((param_2 & 2) != 0) {
    if (*(int *)(iVar1 + 0x12398) != 0) {
      _rtw_vmfree(*(int *)(iVar1 + 0x12398),*(undefined4 *)(iVar1 + 0x1239c));
      *(undefined4 *)(iVar1 + 0x12398) = 0;
    }
    if (*(int *)(iVar1 + 0x123a0) != 0) {
      _rtw_vmfree(*(int *)(iVar1 + 0x123a0),*(undefined4 *)(iVar1 + 0x123a4));
      *(undefined4 *)(iVar1 + 0x123a0) = 0;
    }
  }
  if ((*(int *)(iVar1 + 0x123a8) != 0) && ((param_2 & 4) != 0)) {
    _rtw_vmfree(*(int *)(iVar1 + 0x123a8),*(undefined4 *)(iVar1 + 0x123ac));
    *(undefined4 *)(iVar1 + 0x123a8) = 0;
  }
  if ((*(int *)(iVar1 + 0x123b0) != 0) && ((param_2 & 8) != 0)) {
    _rtw_vmfree(*(int *)(iVar1 + 0x123b0),*(undefined4 *)(iVar1 + 0x123b4));
    *(undefined4 *)(iVar1 + 0x123b0) = 0;
  }
  if ((param_2 & 0x10) != 0) {
    if (*(int *)(iVar1 + 0x123b8) != 0) {
      _rtw_vmfree(*(int *)(iVar1 + 0x123b8),*(undefined4 *)(iVar1 + 0x123bc));
      *(undefined4 *)(iVar1 + 0x123b8) = 0;
    }
    if (*(int *)(iVar1 + 0x123c0) != 0) {
      _rtw_vmfree(*(int *)(iVar1 + 0x123c0),*(undefined4 *)(iVar1 + 0x123c4));
      *(undefined4 *)(iVar1 + 0x123c0) = 0;
    }
  }
  if ((*(int *)(iVar1 + 0x123c8) != 0) && ((param_2 & 0x20) != 0)) {
    _rtw_vmfree(*(int *)(iVar1 + 0x123c8),*(undefined4 *)(iVar1 + 0x123cc));
    *(undefined4 *)(iVar1 + 0x123c8) = 0;
  }
  if ((*(int *)(iVar1 + 0x123d0) != 0) && ((param_2 & 0x40) != 0)) {
    _rtw_vmfree(*(int *)(iVar1 + 0x123d0),*(undefined4 *)(iVar1 + 0x123d4));
    *(undefined4 *)(iVar1 + 0x123d0) = 0;
  }
  return;
}
