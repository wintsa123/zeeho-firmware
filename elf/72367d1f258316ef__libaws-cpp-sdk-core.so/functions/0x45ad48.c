// 功能：读取 bool 类型 future 的结果值
// 名称：aws_future_bool_get_result
// 地址：0x45ad48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_future_bool_get_result(undefined4 param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)aws_future_impl_get_result_address(param_1);
  return *puVar1;
}
