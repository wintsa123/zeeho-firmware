// 功能：从 aws_byte_buf 构造 ByteCursor：调用 aws_byte_cursor_from_buf，按缓冲区当前 buffer 指针与 len 创建游标。
// 名称：ByteCursorFromByteBuf
// 地址：0x3ec636
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteCursorFromByteBuf(aws_byte_buf const&) */

Crt * __thiscall Aws::Crt::ByteCursorFromByteBuf(Crt *this,aws_byte_buf *param_1)

{
  aws_byte_cursor_from_buf(this,param_1);
  return this;
}
