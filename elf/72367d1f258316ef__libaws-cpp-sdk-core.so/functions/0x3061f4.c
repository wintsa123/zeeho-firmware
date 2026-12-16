// 功能：通过过程链接表转发对 aws_json_value_destroy 的调用。
// 名称：aws_json_value_destroy
// 地址：0x3061f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_json_value_destroy(void)

{
  aws_json_value_destroy();
  return;
}
