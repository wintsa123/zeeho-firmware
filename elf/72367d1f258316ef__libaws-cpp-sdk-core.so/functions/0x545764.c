// 功能：将十六进制公私钥坐标解码为字节后新建 ECC 公钥/密钥对；入参 param_1、param_2、param_3、param_4、param_5，主要调用 aws_hex_compute_decoded_len、aws_byte_buf_init、aws_hex_decode、aws_byte_cursor_from_buf，返回状态码（0 成功、-1 失败等）。
// 名称：aws_ecc_key_new_from_hex_coordinates
// 地址：0x545764
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_ecc_key_new_from_hex_coordinates
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_2c [16];
  undefined1 auStack_1c [16];
  undefined4 local_c;

  local_58 = param_3;
  uStack_54 = param_4;
  local_50 = param_2;
  local_4c = param_1;
  memset(auStack_1c,0,0x10);
  memset(auStack_2c,0,0x10);
  local_c = 0;
  local_30 = 0;
  local_34 = 0;
  iVar1 = aws_hex_compute_decoded_len(local_58,&local_30);
  if ((((iVar1 == 0) && (iVar1 = aws_hex_compute_decoded_len(param_5,&local_34), iVar1 == 0)) &&
      (iVar1 = aws_byte_buf_init(auStack_1c,local_4c,local_30), iVar1 == 0)) &&
     (((iVar1 = aws_byte_buf_init(auStack_2c,local_4c,local_34), iVar1 == 0 &&
       (iVar1 = aws_hex_decode(&local_58,auStack_1c), iVar1 == 0)) &&
      (iVar1 = aws_hex_decode(&param_5,auStack_2c), iVar1 == 0)))) {
    aws_byte_cursor_from_buf(auStack_3c,auStack_1c);
    aws_byte_cursor_from_buf(auStack_44,auStack_2c);
    local_c = aws_ecc_key_pair_new_from_public_key(local_4c,local_50,auStack_3c,auStack_44);
  }
  aws_byte_buf_clean_up(auStack_1c);
  aws_byte_buf_clean_up(auStack_2c);
  return local_c;
}
