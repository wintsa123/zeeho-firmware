// 功能：编码 HPACK 字符串：按压缩策略选择 Huffman 或原样编码，写出带 H 位的长度前缀，预留输出空间并调用 Huffman 编码器或直接复制原字符串
// 名称：aws_hpack_encode_string
// 地址：0x444cfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_hpack_encode_string(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint local_34;
  undefined4 uStack_30;
  undefined4 *local_2c;
  int *local_28;
  int *local_24;
  char local_1d;
  undefined4 local_1c;
  uint local_18;
  char local_11;

  local_34 = param_2;
  uStack_30 = param_3;
  local_2c = param_1;
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_encoder.c"
                     ,0x8a);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_34);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&to_encode)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_encoder.c"
                     ,0x8b);
  }
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_encoder.c"
                     ,0x8c);
  }
  local_1c = *param_4;
  uVar4 = local_2c[5];
  if (uVar4 == 2) {
    local_11 = '\x01';
    local_18 = aws_huffman_get_encoded_length(local_2c + 1,local_34,uStack_30);
  }
  else {
    if (2 < uVar4) {
LAB_00444dcc:
      FUN_00444914(0x22);
      goto LAB_00444ee0;
    }
    if (uVar4 == 0) {
      local_18 = aws_huffman_get_encoded_length(local_2c + 1,local_34,uStack_30);
      if (local_18 < local_34) {
        local_11 = '\x01';
      }
      else {
        local_18 = local_34;
        local_11 = '\0';
      }
    }
    else {
      if (uVar4 != 1) goto LAB_00444dcc;
      local_11 = '\0';
      local_18 = local_34;
    }
  }
  local_1d = local_11 << 7;
  iVar2 = aws_hpack_encode_integer(local_18,0,local_1d,7,param_4);
  if (iVar2 == 0) {
    if (local_18 == 0) {
      return 0;
    }
    if (local_11 == '\0') {
      iVar2 = aws_byte_buf_append_dynamic(param_4,&local_34);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = FUN_00444b3c(param_4,local_18);
      if (iVar2 == 0) {
        iVar2 = aws_huffman_encode(local_2c + 1,&local_34,param_4);
        if (iVar2 == 0) {
          return 0;
        }
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_24 + 4))(local_24,0x802), 1 < uVar4)) {
          pcVar5 = *(code **)*local_24;
          uVar6 = *local_2c;
          uVar3 = aws_last_error();
          uVar3 = aws_error_name(uVar3);
          (*pcVar5)(local_24,2,0x802,"id=%p [HPACK]: Error from Huffman encoder: %s",uVar6,uVar3);
        }
      }
    }
  }
  else {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar4 = (**(code **)(*local_28 + 4))(local_28,0x802), 1 < uVar4)) {
      pcVar5 = *(code **)*local_28;
      uVar6 = *local_2c;
      uVar3 = aws_last_error();
      uVar3 = aws_error_name(uVar3);
      (*pcVar5)(local_28,2,0x802,"id=%p [HPACK]: Error encoding HPACK integer: %s",uVar6,uVar3);
    }
  }
LAB_00444ee0:
  *param_4 = local_1c;
  aws_huffman_encoder_reset(local_2c + 1);
  return 0xffffffff;
}
