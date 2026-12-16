// 功能：通过过程链接表转发对 Aws::Client::AWSError::SetMessage 的调用。
// 名称：SetMessage
// 地址：0x2f0c58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetMessage
          (AWSError<Aws::Client::CoreErrors> *this,string *param_1)

{
  SetMessage(this,param_1);
  return;
}
