// 功能：实现 rtw_regsty_is_excl_chs：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x433、0x45d。
// 名称：rtw_regsty_is_excl_chs
// 地址：0x48150
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_regsty_is_excl_chs(int param_1,uint param_2)

{
  byte *pbVar1;

  pbVar1 = (byte *)(param_1 + 0x433);
  while( true ) {
    pbVar1 = pbVar1 + 1;
    if (*pbVar1 == 0) {
      return 0;
    }
    if (*pbVar1 == param_2) break;
    if (pbVar1 == (byte *)(param_1 + 0x45d)) {
      return 0;
    }
  }
  return 1;
}
