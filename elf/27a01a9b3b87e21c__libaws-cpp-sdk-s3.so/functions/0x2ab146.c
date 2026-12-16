// 功能：释放对象存储空间（operator_delete）。
// 名称：FUN_002ab146
// 地址：0x2ab146
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002ab146(undefined4 param_1,void *param_2)

{
  operator_delete(param_2);
  return;
}
