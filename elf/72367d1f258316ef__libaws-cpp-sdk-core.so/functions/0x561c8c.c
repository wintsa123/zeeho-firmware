// 功能：把字节游标内容编码为十六进制字符串写入字节缓冲区：校验输入输出，检查编码长度与输出剩余容量，逐字节查表写出两位十六进制字符并更新长度，容量不足返回错误码4。
// 名称：aws_hex_encode
// 地址：0x561c8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hex_encode(uint *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_14;
  uint local_10;
  int local_c;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(to_encode)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0x51);
  }
  cVar1 = aws_byte_buf_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(output)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0x52);
  }
  local_14 = 0;
  iVar2 = aws_hex_compute_encoded_len(*param_1,&local_14);
  if (iVar2 == 0) {
    if (param_2[2] < local_14) {
      uVar3 = FUN_00561b58(4);
    }
    else {
      local_c = 0;
      for (local_10 = 0; local_10 < *param_1; local_10 = local_10 + 1) {
        iVar2 = local_c + 1;
        *(undefined1 *)(local_c + param_2[1]) =
             *(undefined1 *)(DAT_006880bc + (uint)(*(byte *)(local_10 + param_1[1]) >> 4));
        local_c = local_c + 2;
        *(undefined1 *)(iVar2 + param_2[1]) =
             *(undefined1 *)(DAT_006880bc + (*(byte *)(local_10 + param_1[1]) & 0xf));
      }
      *(undefined1 *)(local_c + param_2[1]) = 0;
      *param_2 = local_14;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
