// 功能：向字节缓冲区追加游标内容：校验两者有效，剩余容量不足时尝试扩容（无分配器则失败），成功则拷贝并增加写入长度。
// 名称：aws_byte_buf_append
// 地址：0x55cfa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_append(int *param_1,uint *param_2)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(to)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x256);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,599);
  }
  if ((uint)(param_1[2] - *param_1) < *param_2) {
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(to)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x25a);
    }
    cVar1 = aws_byte_cursor_is_valid(param_2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x25b);
    }
    uVar2 = FUN_0055ad98(0x1a);
  }
  else {
    if (*param_2 != 0) {
      if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("from->ptr",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x261);
      }
      if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("to->buffer",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x262);
      }
      memcpy((void *)(param_1[1] + *param_1),(void *)param_2[1],*param_2);
      *param_1 = *param_1 + *param_2;
    }
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(to)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x267);
    }
    cVar1 = aws_byte_cursor_is_valid(param_2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x268);
    }
    uVar2 = 0;
  }
  return uVar2;
}
