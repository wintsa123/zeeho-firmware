// 功能：实现 rtw_spt_band_free：清理、释放相关资源或注销对象；调用 _rtw_mfree，根据条件分支处理，读写参数对象字段。
// 名称：rtw_spt_band_free
// 地址：0x7e18a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_spt_band_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 8);
  uVar1 = 0x3a4;
  if ((iVar2 != 0) && (uVar1 = 0x64c, iVar2 != 1)) {
    uVar1 = 0;
  }
  _rtw_mfree(param_1,uVar1,iVar2,param_1,param_4);
  return;
}
