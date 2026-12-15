// 功能：以移动赋值把 ErrorMarshaller 的 unique_ptr 安装到资源客户端成员 this+0x44
// 名称：SetErrorMarshaller
// 地址：0x331dc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::AWSHttpResourceClient::SetErrorMarshaller(std::unique_ptr<Aws::Client::AWSErrorMarshaller,
   Aws::Deleter<Aws::Client::AWSErrorMarshaller> >) */

void __thiscall
Aws::Internal::AWSHttpResourceClient::SetErrorMarshaller
          (AWSHttpResourceClient *this,unique_ptr *param_2)

{
  type *ptVar1;

  ptVar1 = std::
           move<std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>&>
                     (param_2);
  std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  operator=((unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
             *)(this + 0x44),ptVar1);
  return;
}
