// 功能：通过过程链接表转发对 ERR_print_errors_cb 的调用。
// 名称：ERR_print_errors_cb
// 地址：0xe2fbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_print_errors_cb(cb *cb,void *u)

{
  ERR_print_errors_cb(cb,u);
  return;
}
