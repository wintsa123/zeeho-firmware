// 功能：返回保存的 ServiceSpecificParameters 共享指针拷贝。
// 名称：GetServiceSpecificParameters
// 地址：0x3a46ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetServiceSpecificParameters() */

shared_ptr<Aws::Http::ServiceSpecificParameters> *
Aws::Http::HttpRequest::GetServiceSpecificParameters(void)

{
  shared_ptr<Aws::Http::ServiceSpecificParameters> *in_r0;
  int in_r1;

  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr
            (in_r0,(shared_ptr *)(in_r1 + 0x110));
  return in_r0;
}
