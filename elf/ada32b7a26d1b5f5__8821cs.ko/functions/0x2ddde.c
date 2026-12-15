// 功能：实现 rtw_mlme_band_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x40f0，返回处理结果。
// 名称：rtw_mlme_band_check
// 地址：0x2ddde
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_mlme_band_check(int param_1,uint param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = *(int *)(param_1 + 0x40f0);
  if (iVar1 != 0) {
    bVar2 = param_2 == 0x22;
    if (param_2 < 0x23) {
      bVar2 = iVar1 == 2;
    }
    if (!bVar2) {
      return iVar1 == 1 && 0x23 < param_2;
    }
  }
  return true;
}
