// 功能：通过过程链接表转发对 Aws::Client::AWSError::operator= 的调用。
// 名称：operator=
// 地址：0x30051c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::operator=
          (AWSError<Aws::Client::CoreErrors> *this,AWSError *param_1)

{
  operator=(this,param_1);
  return;
}
