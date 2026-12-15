// 功能：从 C 字符串构造字节缓冲区视图：用 strlen 计算长度，空字符串时数据指针置0，填充长度/容量但不设置分配器、不复制数据。
// 名称：aws_byte_buf_from_c_str
// 地址：0x55dff4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

size_t * aws_byte_buf_from_c_str(size_t *param_1,char *param_2)

{
  char cVar1;
  size_t local_20;
  char *local_1c;
  size_t local_18;
  size_t local_14;

  if (param_2 == (char *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = strlen(param_2);
  }
  if (local_20 == 0) {
    param_2 = (char *)0x0;
  }
  local_14 = 0;
  local_1c = param_2;
  local_18 = local_20;
  cVar1 = aws_byte_buf_is_valid(&local_20);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(&buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x3bb);
  }
  *param_1 = local_20;
  param_1[1] = (size_t)local_1c;
  param_1[2] = local_18;
  param_1[3] = local_14;
  return param_1;
}
