// 功能：将调用转交给 acc_shutdown。
// 名称：acc_shutdown_h_
// 地址：0x2ee7c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_shutdown_h_(undefined4 *param_1)

{
  acc_shutdown(*param_1);
  return;
}
