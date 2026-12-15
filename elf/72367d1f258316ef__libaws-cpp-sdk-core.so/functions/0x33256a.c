// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x33256a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::AWSErrorMarshaller, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::get() const */

undefined4 __thiscall
std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::get
          (unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
          ::_M_ptr((__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                    *)this);
  return uVar1;
}
