// 功能：通过过程链接表转发对 operator.delete 的调用。
// 名称：operator.delete
// 地址：0x4db88
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void operator_delete(void *param_1,void *param_2)

{
  operator_delete(param_1,param_2);
  return;
}
