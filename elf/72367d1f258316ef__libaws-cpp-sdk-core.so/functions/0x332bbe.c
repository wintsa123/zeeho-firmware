// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x332bbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::JsonErrorMarshaller, Aws::Deleter<Aws::Client::JsonErrorMarshaller>
   >::~unique_ptr() */

unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>> *
__thiscall
std::unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
~unique_ptr(unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
            *this)

{
  JsonErrorMarshaller **ppJVar1;
  Deleter<Aws::Client::JsonErrorMarshaller> *this_00;
  type *ptVar2;

  ppJVar1 = (JsonErrorMarshaller **)
            __uniq_ptr_impl<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
                      *)this);
  if (*ppJVar1 != (JsonErrorMarshaller *)0x0) {
    this_00 = (Deleter<Aws::Client::JsonErrorMarshaller> *)get_deleter(this);
    ptVar2 = move<Aws::Client::JsonErrorMarshaller*&>(ppJVar1);
    Aws::Deleter<Aws::Client::JsonErrorMarshaller>::operator()
              (this_00,*(JsonErrorMarshaller **)ptVar2);
  }
  *ppJVar1 = (JsonErrorMarshaller *)0x0;
  return this;
}
