// 功能：构造 XmlErrorMarshaller 的 unique_ptr（使用 Aws Deleter）
// 名称：MakeUnique<Aws::Client::XmlErrorMarshaller>
// 地址：0x332adc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::XmlErrorMarshaller, Aws::Deleter<Aws::Client::XmlErrorMarshaller> >
   Aws::MakeUnique<Aws::Client::XmlErrorMarshaller>(char const*) */

Aws * __thiscall Aws::MakeUnique<Aws::Client::XmlErrorMarshaller>(Aws *this,char *param_1)

{
  XmlErrorMarshaller *pXVar1;

  pXVar1 = New<Aws::Client::XmlErrorMarshaller>(param_1);
  std::unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::
  unique_ptr<Aws::Deleter<Aws::Client::XmlErrorMarshaller>,void>
            ((unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
              *)this,pXVar1);
  return this;
}
