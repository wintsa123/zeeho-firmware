// 功能：计算请求负载哈希：若未提供预计算哈希则创建 SHA256、读取 signable 负载流分块哈希并以十六进制写入 payload_hash_buffer，否则直接复制已有哈希串。
// 名称：FUN_0040e920
// 地址：0x40e920
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040e920(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_54 [8];
  char local_4c [4];
  undefined1 auStack_48 [8];
  int local_40;
  undefined1 auStack_3c [16];
  int local_2c [4];
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_14 = param_1[1];
  local_18 = *param_1;
  local_1c = param_1 + 0x48;
  if (*local_1c != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("payload_hash_buffer->len == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x5e2);
  }
  memset(local_2c,0,0x10);
  memset(auStack_3c,0,0x10);
  local_c = 0;
  local_10 = 0xffffffff;
  if (param_1[0x28] == 0) {
    local_c = aws_sha256_new(local_18);
    if (local_c == 0) {
      return 0xffffffff;
    }
    iVar1 = aws_byte_buf_init(local_2c,local_18,0x1000);
    if ((iVar1 != 0) || (iVar1 = aws_byte_buf_init(auStack_3c,local_18,0x20), iVar1 != 0))
    goto LAB_0040eaf4;
    local_40 = 0;
    iVar1 = aws_signable_get_payload_stream(local_14,&local_40);
    if (iVar1 != 0) goto LAB_0040eaf4;
    if (local_40 != 0) {
      iVar1 = aws_input_stream_seek(local_40,local_40,0,0,0);
      if (iVar1 == 0) {
        memset(local_4c,0,2);
        do {
          if (local_4c[0] == '\x01') {
            iVar1 = aws_input_stream_seek(local_40,local_40,0,0,0);
            if (iVar1 == 0) goto LAB_0040ea92;
            break;
          }
          local_2c[0] = 0;
          iVar1 = aws_input_stream_read(local_40,local_2c);
          if (iVar1 != 0) break;
          if (local_2c[0] != 0) {
            aws_byte_cursor_from_buf(auStack_54,local_2c);
            aws_hash_update(local_c,auStack_54);
          }
          iVar1 = aws_input_stream_get_status(local_40,local_4c);
        } while (iVar1 == 0);
      }
      goto LAB_0040eaf4;
    }
LAB_0040ea92:
    iVar1 = aws_hash_finalize(local_c,auStack_3c,0);
    if (iVar1 != 0) goto LAB_0040eaf4;
    aws_byte_cursor_from_buf(auStack_48,auStack_3c);
    iVar1 = aws_hex_encode_append_dynamic(auStack_48,local_1c);
  }
  else {
    iVar1 = aws_byte_buf_append_dynamic(local_1c,param_1 + 0x28);
  }
  if (iVar1 == 0) {
    local_10 = 0;
  }
LAB_0040eaf4:
  aws_byte_buf_clean_up(auStack_3c);
  aws_byte_buf_clean_up(local_2c);
  if (local_c != 0) {
    aws_hash_destroy(local_c);
  }
  return local_10;
}
