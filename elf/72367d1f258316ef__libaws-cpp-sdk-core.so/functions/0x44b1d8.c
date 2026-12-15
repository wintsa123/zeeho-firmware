// 功能：获取 HTTP 代理协商器引用：非空时调用 aws_ref_count_acquire 增加引用计数并返回原指针
// 名称：aws_http_proxy_negotiator_acquire
// 地址：0x44b1d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_proxy_negotiator_acquire(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1);
  }
  return param_1;
}
