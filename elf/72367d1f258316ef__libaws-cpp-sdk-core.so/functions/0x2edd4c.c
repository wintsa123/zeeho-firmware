// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x2edd4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeShared<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
          (Aws *this,char *param_1,aws_byte_cursor *param_2,aws_byte_cursor *param_3,
          aws_byte_cursor *param_4,longlong *param_5)

{
  MakeShared<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            (this,param_1,param_2,param_3,param_4,param_5);
  return;
}
