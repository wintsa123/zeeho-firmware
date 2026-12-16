// 功能：将调用转交给 aws_condition_variable_wait_pred。
// 名称：FUN_00577eec
// 地址：0x577eec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00577eec(int param_1)

{
  aws_condition_variable_wait_pred(param_1 + 0x40,param_1,&LAB_00577eb2_1,param_1);
  return;
}
