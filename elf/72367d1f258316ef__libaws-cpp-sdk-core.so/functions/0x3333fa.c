// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
// 地址：0x3333fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,
   Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::__uniq_ptr_impl<Aws::Deleter<Aws::Client::JsonErrorMarshaller>
   >(Aws::Client::AWSErrorMarshaller*, Aws::Deleter<Aws::Client::JsonErrorMarshaller>&&) */

__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *
__thiscall
std::__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
::__uniq_ptr_impl<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
          (__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this,AWSErrorMarshaller *param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  AWSErrorMarshaller *local_18;
  __uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  pDVar1 = forward<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>((type *)param_2);
  tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  tuple<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
            ((tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
              *)this,&local_18,pDVar1);
  return local_14;
}
