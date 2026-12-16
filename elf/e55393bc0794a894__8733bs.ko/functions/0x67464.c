// 功能：将调用转交给 kfree，不传入参数。
// 名称：rtw_mfree2d
// 地址：0x67464
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mfree2d(void)

{
  kfree();
  return;
}
