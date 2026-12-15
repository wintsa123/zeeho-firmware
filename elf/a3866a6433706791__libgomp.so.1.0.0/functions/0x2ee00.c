// 功能：将调用转交给 acc_async_wait。
// 名称：acc_wait_h_
// 地址：0x2ee00
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_wait_h_(undefined4 *param_1)

{
  acc_async_wait(*param_1);
  return;
}
