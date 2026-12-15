// 功能：实现 rtw_hal_rcr_clear：清理、释放相关资源或注销对象；调用 rtw_hal_get_hwreg、rtw_hal_set_hwreg，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_hal_rcr_clear
// 地址：0x94258
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_rcr_clear(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_14;

  iVar2 = *(int *)(param_1 + 0x44f0);
  rtw_hal_get_hwreg(param_1,10,&local_14);
  local_14 = local_14 & ~param_2;
  if (local_14 == *(uint *)(iVar2 + 0x54)) {
    uVar1 = 1;
  }
  else {
    uVar1 = rtw_hal_set_hwreg(param_1,10,&local_14);
  }
  return uVar1;
}
