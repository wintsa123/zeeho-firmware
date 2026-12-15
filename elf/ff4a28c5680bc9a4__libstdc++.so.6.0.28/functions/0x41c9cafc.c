// 功能：分配对象存储空间 并返回调用结果。
// 名称：operator.new[]
// 地址：0x41c9cafc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* operator new[](unsigned int) */

void * operator_new__(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1);
  return pvVar1;
}
