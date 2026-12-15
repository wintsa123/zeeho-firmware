// 功能：读取 size 类型 future 的结果值
// 名称：aws_future_size_get_result
// 地址：0x45aeb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_size_get_result(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)aws_future_impl_get_result_address(param_1);
  return *puVar1;
}
