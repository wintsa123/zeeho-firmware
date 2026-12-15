// 功能：从只读字节数组构造空 ByteBuf 视图：调用 aws_byte_buf_from_empty_array，容量为 0 且仅指向给定内存。
// 名称：ByteBufFromEmptyArray
// 地址：0x3ec538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteBufFromEmptyArray(unsigned char const*, unsigned int) */

Crt * __thiscall Aws::Crt::ByteBufFromEmptyArray(Crt *this,uchar *param_1,uint param_2)

{
  aws_byte_buf_from_empty_array(this,param_1,param_2);
  return this;
}
