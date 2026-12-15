// 功能：向字节缓冲区写入指定字节数组：校验参数，若剩余容量足够则 memcpy 并增加已写长度返回1，否则返回0且不修改内容。
// 名称：aws_byte_buf_write
// 地址：0x55efe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_write(int *param_1,void *param_2,size_t param_3)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x5a4);
  }
  if ((param_3 != 0) && (param_2 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((len) == 0) || (src))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x5a5);
  }
  if (param_3 == 0) {
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x5a8);
    }
    uVar2 = 1;
  }
  else if (((*param_1 < 0) || ((int)param_3 < 0)) || ((uint)param_1[2] < *param_1 + param_3)) {
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x5ad);
    }
    uVar2 = 0;
  }
  else {
    memcpy((void *)(*param_1 + param_1[1]),param_2,param_3);
    *param_1 = *param_1 + param_3;
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x5b4);
    }
    uVar2 = 1;
  }
  return uVar2;
}
