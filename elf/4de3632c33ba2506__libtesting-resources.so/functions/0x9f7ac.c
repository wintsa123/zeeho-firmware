// 功能：分配对象存储空间。
// 名称：operator.new
// 地址：0x9f7ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* operator new(unsigned int, void*) */

void * operator_new(uint param_1,void *param_2)

{
  return param_2;
}
