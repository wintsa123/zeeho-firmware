// 功能：通过过程链接表转发对 Aws::Client::AWSError::SetRequestId 的调用。
// 名称：SetRequestId
// 地址：0x2f4714
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetRequestId
          (AWSError<Aws::Client::CoreErrors> *this,string *param_1)

{
  SetRequestId(this,param_1);
  return;
}
