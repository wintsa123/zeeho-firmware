// 功能：将调用转交给 acc_wait_all，不传入参数。
// 名称：acc_wait_all_h_
// 地址：0x2ee3c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_wait_all_h_(void)

{
  acc_wait_all();
  return;
}
