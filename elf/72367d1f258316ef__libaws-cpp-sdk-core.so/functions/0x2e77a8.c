// 功能：通过过程链接表转发对 Aws::Client::AWSError::SetJsonPayload 的调用。
// 名称：SetJsonPayload
// 地址：0x2e77a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetJsonPayload
          (AWSError<Aws::Client::CoreErrors> *this,JsonValue *param_1)

{
  SetJsonPayload(this,param_1);
  return;
}
