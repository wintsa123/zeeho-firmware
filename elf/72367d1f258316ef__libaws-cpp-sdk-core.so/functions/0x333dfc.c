// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x333dfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Client::XmlErrorMarshaller,
   Aws::Deleter<Aws::Client::XmlErrorMarshaller> >::_M_ptr() const */

undefined4 __thiscall
std::__uniq_ptr_impl<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
::_M_ptr(__uniq_ptr_impl<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
         *this)

{
  type *ptVar1;

  ptVar1 = get<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
                     ((tuple *)this);
  return *(undefined4 *)ptVar1;
}
