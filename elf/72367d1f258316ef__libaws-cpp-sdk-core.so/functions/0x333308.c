// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Client::JsonErrorMarshaller>
// 地址：0x333308
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::JsonErrorMarshaller* Aws::New<Aws::Client::JsonErrorMarshaller>(char const*) */

JsonErrorMarshaller * Aws::New<Aws::Client::JsonErrorMarshaller>(char *param_1)

{
  void *pvVar1;
  JsonErrorMarshaller *this;

  pvVar1 = (void *)Malloc(param_1,4);
  this = operator_new(4,pvVar1);
  *(undefined4 *)this = 0;
  Client::JsonErrorMarshaller::JsonErrorMarshaller(this);
  return this;
}
