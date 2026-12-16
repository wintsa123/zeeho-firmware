// 功能：从字节数组构造 ByteCursor：调用 aws_byte_cursor_from_array，以指针和长度初始化游标结构。
// 名称：ByteCursorFromArray
// 地址：0x3ec652
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteCursorFromArray(unsigned char const*, unsigned int) */

Crt * __thiscall Aws::Crt::ByteCursorFromArray(Crt *this,uchar *param_1,uint param_2)

{
  aws_byte_cursor_from_array(this,param_1,param_2);
  return this;
}
