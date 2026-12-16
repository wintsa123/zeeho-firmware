// 功能：将调用转交给 kfree，不传入参数。
// 名称：rtw_cbuf_free
// 地址：0x6803e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cbuf_free(void)

{
  kfree();
  return;
}
