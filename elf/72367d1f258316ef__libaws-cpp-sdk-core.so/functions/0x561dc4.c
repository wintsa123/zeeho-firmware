// 功能：把字节游标内容以十六进制追加到动态字节缓冲区：校验输入数据指针和输出，计算编码长度并预留相对容量，再逐字节编码追加到已用长度之后。
// 名称：aws_hex_encode_append_dynamic
// 地址：0x561dc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hex_encode_append_dynamic(uint *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  uint local_10;
  int local_c;

  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to_encode->ptr",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0x6e);
  }
  cVar1 = aws_byte_buf_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(output)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0x6f);
  }
  local_14 = 0;
  iVar2 = FUN_00561bac(*param_1,*param_1,&local_14);
  if (iVar2 == 0) {
    iVar2 = aws_byte_buf_reserve_relative(param_2,local_14);
    if (iVar2 == 0) {
      local_c = *param_2;
      for (local_10 = 0; local_10 < *param_1; local_10 = local_10 + 1) {
        iVar2 = local_c + 1;
        *(undefined1 *)(local_c + param_2[1]) =
             *(undefined1 *)(DAT_006880bc + (uint)(*(byte *)(local_10 + param_1[1]) >> 4));
        local_c = local_c + 2;
        *(undefined1 *)(iVar2 + param_2[1]) =
             *(undefined1 *)(DAT_006880bc + (*(byte *)(local_10 + param_1[1]) & 0xf));
      }
      *param_2 = *param_2 + local_14;
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
