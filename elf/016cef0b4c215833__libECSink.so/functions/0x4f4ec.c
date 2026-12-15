// 功能：分配对象存储空间。
// 名称：operator.new
// 地址：0x4f4ec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* operator new(unsigned int, void*) */

void * operator_new(uint param_1,void *param_2)

{
  return param_2;
}
