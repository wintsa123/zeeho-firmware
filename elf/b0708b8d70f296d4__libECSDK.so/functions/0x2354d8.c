// 功能：释放对象存储空间（operator_delete）。
// 名称：operator.delete[]
// 地址：0x2354d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
  operator_delete(param_1);
  return;
}
