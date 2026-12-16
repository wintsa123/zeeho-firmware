// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x332afe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::XmlErrorMarshaller, Aws::Deleter<Aws::Client::XmlErrorMarshaller>
   >::~unique_ptr() */

unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>> *
__thiscall
std::unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::
~unique_ptr(unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
            *this)

{
  XmlErrorMarshaller **ppXVar1;
  Deleter<Aws::Client::XmlErrorMarshaller> *this_00;
  type *ptVar2;

  ppXVar1 = (XmlErrorMarshaller **)
            __uniq_ptr_impl<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
                      *)this);
  if (*ppXVar1 != (XmlErrorMarshaller *)0x0) {
    this_00 = (Deleter<Aws::Client::XmlErrorMarshaller> *)get_deleter(this);
    ptVar2 = move<Aws::Client::XmlErrorMarshaller*&>(ppXVar1);
    Aws::Deleter<Aws::Client::XmlErrorMarshaller>::operator()
              (this_00,*(XmlErrorMarshaller **)ptVar2);
  }
  *ppXVar1 = (XmlErrorMarshaller *)0x0;
  return this;
}
