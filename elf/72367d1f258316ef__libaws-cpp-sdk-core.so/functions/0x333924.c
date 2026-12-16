// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x333924
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Client::JsonErrorMarshaller,
   Aws::Deleter<Aws::Client::JsonErrorMarshaller>
   >::__uniq_ptr_impl(Aws::Client::JsonErrorMarshaller*) */

__uniq_ptr_impl<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>> *
__thiscall
std::
__uniq_ptr_impl<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
__uniq_ptr_impl(__uniq_ptr_impl<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
                *this,JsonErrorMarshaller *param_1)

{
  undefined4 *puVar1;

  tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
  tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
            ((tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
