// 功能：把十六进制字符串解码为字节写入输出缓冲区：校验游标和缓冲区，计算解码长度并检查容量，逐字符转半字节并合并成字节，非法字符返回错误码8，奇数长度时首字节特殊处理。
// 名称：aws_hex_decode
// 地址：0x561fbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hex_decode(uint *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  byte local_1a;
  char local_19;
  uint local_18;
  byte local_11;
  uint local_10;
  int local_c;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(to_decode)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0xa7);
  }
  cVar1 = aws_byte_buf_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(output)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0xa8);
  }
  local_18 = 0;
  iVar2 = aws_hex_compute_decoded_len(*param_1,&local_18);
  if (iVar2 == 0) {
    if (param_2[2] < local_18) {
      uVar3 = FUN_00561b58(4);
    }
    else {
      local_c = 0;
      local_10 = 0;
      local_19 = '\0';
      local_1a = 0;
      if ((*param_1 & 1) != 0) {
        local_10 = 1;
        iVar2 = FUN_00561ef4(*(undefined1 *)param_1[1],&local_1a);
        if (iVar2 != 0) {
          uVar3 = FUN_00561b58(8);
          return uVar3;
        }
        *(byte *)(local_c + param_2[1]) = local_1a;
        local_c = local_c + 1;
      }
      for (; local_10 < *param_1; local_10 = local_10 + 2) {
        iVar2 = FUN_00561ef4(*(undefined1 *)(local_10 + param_1[1]),&local_19);
        if ((iVar2 != 0) ||
           (iVar2 = FUN_00561ef4(*(undefined1 *)(local_10 + 1 + param_1[1]),&local_1a), iVar2 != 0))
        {
          uVar3 = FUN_00561b58(8);
          return uVar3;
        }
        local_11 = local_19 << 4 | local_1a;
        *(byte *)(local_c + param_2[1]) = local_11;
        local_c = local_c + 1;
      }
      *param_2 = local_18;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = FUN_00561b58(5);
  }
  return uVar3;
}
