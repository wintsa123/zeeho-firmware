// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Client::JsonErrorMarshaller>
// 地址：0x30a88c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

JsonErrorMarshaller * Aws::New<Aws::Client::JsonErrorMarshaller>(char *param_1)

{
  JsonErrorMarshaller *pJVar1;

  pJVar1 = New<Aws::Client::JsonErrorMarshaller>(param_1);
  return pJVar1;
}
