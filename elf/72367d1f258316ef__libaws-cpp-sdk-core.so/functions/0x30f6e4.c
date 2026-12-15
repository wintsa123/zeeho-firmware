// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
// 地址：0x30f6e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AWSErrorMarshaller **
std::__get_helper<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
          (_Tuple_impl *param_1)

{
  AWSErrorMarshaller **ppAVar1;

  ppAVar1 = __get_helper<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                      (param_1);
  return ppAVar1;
}
