// 功能：释放对象存储空间（operator_delete）。
// 名称：FUN_002ab206
// 地址：0x2ab206
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002ab206(undefined4 param_1,void *param_2)

{
  operator_delete(param_2);
  return;
}
