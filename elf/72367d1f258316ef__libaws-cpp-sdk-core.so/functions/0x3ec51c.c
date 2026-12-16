// 功能：从 C 字符串构造裸 ByteBuf：调用 aws_byte_buf_from_c_str，以 strlen 长度和指针生成不拥有内存的缓冲区视图。
// 名称：ByteBufFromCString
// 地址：0x3ec51c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteBufFromCString(char const*) */

Crt * __thiscall Aws::Crt::ByteBufFromCString(Crt *this,char *param_1)

{
  aws_byte_buf_from_c_str(this,param_1);
  return this;
}
