// 功能：实现 phy_free_filebuf_mask：清理、释放相关资源或注销对象；调用 dbg_rtw_vmfree，使用字符串 "phy_free_filebuf_mask"，根据条件分支处理，读写参数对象字段。
// 名称：phy_free_filebuf_mask
// 地址：0xa4b84
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_free_filebuf_mask(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  if ((*(int *)(iVar1 + 0x103b8) != 0) && ((param_2 & 1) != 0)) {
    dbg_rtw_vmfree(*(int *)(iVar1 + 0x103b8),*(undefined4 *)(iVar1 + 0x103bc),0,
                   "phy_free_filebuf_mask",0x1688);
    *(undefined4 *)(iVar1 + 0x103b8) = 0;
  }
  if ((param_2 & 2) != 0) {
    if (*(int *)(iVar1 + 0x103c0) != 0) {
      dbg_rtw_vmfree(*(int *)(iVar1 + 0x103c0),*(undefined4 *)(iVar1 + 0x103c4),0,
                     "phy_free_filebuf_mask",0x168d);
      *(undefined4 *)(iVar1 + 0x103c0) = 0;
    }
    if (*(int *)(iVar1 + 0x103c8) != 0) {
      dbg_rtw_vmfree(*(int *)(iVar1 + 0x103c8),*(undefined4 *)(iVar1 + 0x103cc),0,
                     "phy_free_filebuf_mask",0x1691);
      *(undefined4 *)(iVar1 + 0x103c8) = 0;
    }
  }
  if ((*(int *)(iVar1 + 0x103d0) != 0) && ((param_2 & 4) != 0)) {
    dbg_rtw_vmfree(*(int *)(iVar1 + 0x103d0),*(undefined4 *)(iVar1 + 0x103d4),0,
                   "phy_free_filebuf_mask",0x1696);
    *(undefined4 *)(iVar1 + 0x103d0) = 0;
  }
  if ((*(int *)(iVar1 + 0x103d8) != 0) && ((param_2 & 8) != 0)) {
    dbg_rtw_vmfree(*(int *)(iVar1 + 0x103d8),*(undefined4 *)(iVar1 + 0x103dc),0,
                   "phy_free_filebuf_mask",0x169a);
    *(undefined4 *)(iVar1 + 0x103d8) = 0;
  }
  if ((param_2 & 0x10) != 0) {
    if (*(int *)(iVar1 + 0x103e0) != 0) {
      dbg_rtw_vmfree(*(int *)(iVar1 + 0x103e0),*(undefined4 *)(iVar1 + 0x103e4),0,
                     "phy_free_filebuf_mask",0x169f);
      *(undefined4 *)(iVar1 + 0x103e0) = 0;
    }
    if (*(int *)(iVar1 + 0x103e8) != 0) {
      dbg_rtw_vmfree(*(int *)(iVar1 + 0x103e8),*(undefined4 *)(iVar1 + 0x103ec),0,
                     "phy_free_filebuf_mask",0x16a3);
      *(undefined4 *)(iVar1 + 0x103e8) = 0;
    }
  }
  if ((*(int *)(iVar1 + 0x103f0) != 0) && ((param_2 & 0x20) != 0)) {
    dbg_rtw_vmfree(*(int *)(iVar1 + 0x103f0),*(undefined4 *)(iVar1 + 0x103f4),0,
                   "phy_free_filebuf_mask",0x16a8);
    *(undefined4 *)(iVar1 + 0x103f0) = 0;
  }
  if ((*(int *)(iVar1 + 0x103f8) != 0) && ((param_2 & 0x40) != 0)) {
    dbg_rtw_vmfree(*(int *)(iVar1 + 0x103f8),*(undefined4 *)(iVar1 + 0x103fc),0,
                   "phy_free_filebuf_mask",0x16ac);
    *(undefined4 *)(iVar1 + 0x103f8) = 0;
  }
  return;
}
