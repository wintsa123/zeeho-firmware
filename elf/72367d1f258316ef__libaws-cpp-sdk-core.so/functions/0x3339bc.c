// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x3339bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::JsonErrorMarshaller, Aws::Deleter<Aws::Client::JsonErrorMarshaller>
   >::get() const */

undefined4 __thiscall
std::unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
get(unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
    *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
          ::_M_ptr((__uniq_ptr_impl<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
                    *)this);
  return uVar1;
}
