// 功能：将调用转交给 acc_set_device_num。
// 名称：acc_set_device_num_h_
// 地址：0x2ed6e
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_set_device_num_h_(undefined4 *param_1,undefined4 *param_2)

{
  acc_set_device_num(*param_1,*param_2);
  return;
}
