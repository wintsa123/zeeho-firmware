// 功能：通过过程链接表转发对 Aws::Client::AWSError::SetMessage 的调用。
// 名称：SetMessage
// 地址：0x1b4c04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetMessage
          (AWSError<Aws::Client::CoreErrors> *this,string *param_1)

{
  SetMessage(this,param_1);
  return;
}
