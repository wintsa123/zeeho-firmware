// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::weakref_type::decWeak，根据条件分支处理，返回处理结果。
// 名称：FUN_00018bd8
// 地址：0x18bd8
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00018bd8(int *param_1)

{
  if (*param_1 != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_1[1]);
  }
  return param_1;
}
