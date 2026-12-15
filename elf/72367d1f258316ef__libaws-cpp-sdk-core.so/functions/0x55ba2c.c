// 功能：安全擦除字节缓冲区内容：校验有效后用 aws_secure_zero 擦除数据区并把已写长度归零，容量不变。
// 名称：aws_byte_buf_secure_zero
// 地址：0x55ba2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_byte_buf_secure_zero(undefined4 *param_1)

{
  char cVar1;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x58);
  }
  if (param_1[1] != 0) {
    aws_secure_zero(param_1[1],param_1[2]);
  }
  *param_1 = 0;
  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x5d);
  }
  return;
}
