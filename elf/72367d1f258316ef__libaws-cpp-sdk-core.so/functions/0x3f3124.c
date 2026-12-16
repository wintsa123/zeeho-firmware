// 功能：向端点解析 RequestContext 添加字符串参数：以参数名/值的 aws_byte_cursor 调用 aws_endpoints_request_context_add_string，返回是否成功。
// 名称：AddString
// 地址：0x3f3124
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::RequestContext::AddString(aws_byte_cursor const&, aws_byte_cursor const&) */

bool __thiscall
Aws::Crt::Endpoints::RequestContext::AddString
          (RequestContext *this,aws_byte_cursor *param_1,aws_byte_cursor *param_2)

{
  int iVar1;

  iVar1 = aws_endpoints_request_context_add_string
                    (*(undefined4 *)this,*(undefined4 *)(this + 4),*(undefined4 *)param_1,
                     *(undefined4 *)(param_1 + 4),*(undefined4 *)param_2,
                     *(undefined4 *)(param_2 + 4));
  return iVar1 != 0;
}
