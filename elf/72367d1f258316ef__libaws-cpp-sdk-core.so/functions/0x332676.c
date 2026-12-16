// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<Aws::Client::AWSErrorMarshaller>,void>
// 地址：0x332676
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::AWSErrorMarshaller, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::unique_ptr<Aws::Deleter<Aws::Client::AWSErrorMarshaller>, void>() */

unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *
__thiscall
std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
unique_ptr<Aws::Deleter<Aws::Client::AWSErrorMarshaller>,void>
          (unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this)

{
  *(undefined4 *)this = 0;
  __uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  __uniq_ptr_impl((__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                   *)this);
  return this;
}
