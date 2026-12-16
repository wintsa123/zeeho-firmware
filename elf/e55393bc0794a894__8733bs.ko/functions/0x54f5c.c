// 功能：将调用转交给 _rtw_spinlock_free。
// 名称：rtw_free_xmit_block
// 地址：0x54f5c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_xmit_block(int param_1)

{
  _rtw_spinlock_free(*(int *)(param_1 + 0x14) + 0xb71);
  return;
}
