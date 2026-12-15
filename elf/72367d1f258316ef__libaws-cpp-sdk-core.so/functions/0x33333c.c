// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
// 地址：0x33333c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::JsonErrorMarshaller, Aws::Deleter<Aws::Client::JsonErrorMarshaller>
   >::unique_ptr<Aws::Deleter<Aws::Client::JsonErrorMarshaller>,
   void>(Aws::Client::JsonErrorMarshaller*) */

unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>> *
__thiscall
std::unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
unique_ptr<Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
          (unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
           *this,JsonErrorMarshaller *param_1)

{
  __uniq_ptr_impl<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
  __uniq_ptr_impl((__uniq_ptr_impl<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
                   *)this,param_1);
  return this;
}
