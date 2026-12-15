// 功能：通过过程链接表转发对 Aws::Crt::Endpoints::RequestContext::AddString 的调用。
// 名称：AddString
// 地址：0x2ec63c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Endpoints::RequestContext::AddString
          (RequestContext *this,aws_byte_cursor *param_1,aws_byte_cursor *param_2)

{
  AddString(this,param_1,param_2);
  return;
}
