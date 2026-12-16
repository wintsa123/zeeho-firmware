// 功能：将调用转交给 aws_byte_buf_clean_up。
// 名称：ByteBufDelete
// 地址：0x3ec5ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteBufDelete(aws_byte_buf&) */

void Aws::Crt::ByteBufDelete(aws_byte_buf *param_1)

{
  aws_byte_buf_clean_up(param_1);
  return;
}
