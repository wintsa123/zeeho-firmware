// 功能：从字节游标读取数据填满字节缓冲区：调用 aws_byte_cursor_read 读取缓冲区的容量长度，成功后把已写长度设为容量，失败返回错误。
// 名称：aws_byte_cursor_read_and_fill_buffer
// 地址：0x55e6cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_cursor_read_and_fill_buffer(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x4a5);
  }
  cVar1 = aws_byte_buf_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(dest)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x4a6);
  }
  iVar2 = aws_byte_cursor_read(param_1,param_2[1],param_2[2]);
  if (iVar2 == 0) {
    cVar1 = aws_byte_cursor_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x4ad);
    }
    cVar1 = aws_byte_buf_is_valid(param_2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(dest)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x4ae);
    }
    uVar3 = 0;
  }
  else {
    *param_2 = param_2[2];
    cVar1 = aws_byte_cursor_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x4a9);
    }
    cVar1 = aws_byte_buf_is_valid(param_2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(dest)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x4aa);
    }
    uVar3 = 1;
  }
  return uVar3;
}
