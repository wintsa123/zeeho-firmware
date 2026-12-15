// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Client::XmlErrorMarshaller>
// 地址：0x307d9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

XmlErrorMarshaller * Aws::New<Aws::Client::XmlErrorMarshaller>(char *param_1)

{
  XmlErrorMarshaller *pXVar1;

  pXVar1 = New<Aws::Client::XmlErrorMarshaller>(param_1);
  return pXVar1;
}
