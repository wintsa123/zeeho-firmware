// 功能：将调用转交给 acc_copyout_async。
// 名称：acc_copyout_async_64_h_
// 地址：0x2f70a
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_copyout_async_64_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_copyout_async(param_1,*param_2,*param_3);
  return;
}
