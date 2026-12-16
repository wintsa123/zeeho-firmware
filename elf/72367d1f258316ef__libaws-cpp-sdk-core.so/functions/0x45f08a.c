// 功能：递减主机解析器对象引用计数
// 名称：aws_host_resolver_release
// 地址：0x45f08a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_host_resolver_release(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1 + 0xc);
  }
  return;
}
