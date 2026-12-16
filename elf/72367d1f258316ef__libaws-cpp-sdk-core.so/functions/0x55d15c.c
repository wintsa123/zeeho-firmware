// 功能：向字节缓冲区追加经查找表映射的游标内容：校验参数和查找表非空，容量不足时扩容，再逐字节用 lookup_table 转换后写入。
// 名称：aws_byte_buf_append_with_lookup
// 地址：0x55d15c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_append_with_lookup(int *param_1,uint *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_c;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(to)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x270);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x271);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((256) == 0) || (lookup_table))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x272);
  }
  if ((uint)(param_1[2] - *param_1) < *param_2) {
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(to)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x276);
    }
    cVar1 = aws_byte_cursor_is_valid(param_2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x277);
    }
    uVar2 = FUN_0055ad98(0x1a);
  }
  else {
    for (local_c = 0; local_c < *param_2; local_c = local_c + 1) {
      *(undefined1 *)(local_c + *param_1 + param_1[1]) =
           *(undefined1 *)((uint)*(byte *)(local_c + param_2[1]) + param_3);
    }
    iVar3 = FUN_0055b082(*param_1,*param_2,param_1);
    if (iVar3 == 0) {
      cVar1 = aws_byte_buf_is_valid(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_byte_buf_is_valid(to)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x283);
      }
      cVar1 = aws_byte_cursor_is_valid(param_2);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x284);
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
