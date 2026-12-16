// 功能：将调用转交给 acc_copyout。
// 名称：acc_copyout_32_h_
// 地址：0x2f12a
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_copyout_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_copyout(param_1,*param_2);
  return;
}
