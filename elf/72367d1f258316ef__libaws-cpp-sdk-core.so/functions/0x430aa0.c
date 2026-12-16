// 功能：把块长度格式化为十六进制文本写入字节缓冲：用 snprintf("%llX") 生成大写十六进制字符串，再以完整游标追加到缓冲
// 名称：FUN_00430aa0
// 地址：0x430aa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00430aa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  char local_24 [20];
  undefined4 local_10;
  undefined4 uStack_c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005a6fec,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x1d3);
  }
  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(dst)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x1d4);
  }
  local_24[0] = '\0';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = '\0';
  local_24[5] = '\0';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_24[8] = '\0';
  local_24[9] = '\0';
  local_24[10] = '\0';
  local_24[0xb] = '\0';
  local_24[0xc] = '\0';
  local_24[0xd] = '\0';
  local_24[0xe] = '\0';
  local_24[0xf] = '\0';
  local_24[0x10] = '\0';
  snprintf(local_24,0x11,"%llX",&DAT_005a6ff0,param_3,param_4);
  aws_byte_cursor_from_c_str(&local_10,local_24);
  uVar2 = aws_byte_buf_write_from_whole_cursor(param_1,local_10,uStack_c);
  return uVar2;
}
