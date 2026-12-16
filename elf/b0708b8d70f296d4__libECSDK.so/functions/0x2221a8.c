// 功能：将调用转交给 ERR_print_errors_cb。
// 名称：ERR_print_errors
// 地址：0x2221a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_print_errors(BIO *bp)

{
  ERR_print_errors_cb((cb *)&LAB_0022209c_1,bp);
  return;
}
