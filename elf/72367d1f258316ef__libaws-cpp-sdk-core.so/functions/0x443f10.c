// 功能：解码 HPACK 整数：按前缀位数读取首字节并逐字节读取 7 位延续组，在上下文状态中累积 64 位值并检测溢出，结束时通过输出参数标记是否完成
// 名称：aws_hpack_decode_integer
// 地址：0x443f10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_hpack_decode_integer(int param_1,int *param_2,byte param_3,uint *param_4,undefined1 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  byte local_23;
  byte local_22;
  char local_21;
  uint local_20;
  uint uStack_1c;
  char local_11;
  int *local_10;
  byte local_9;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0x41);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to_decode",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0x42);
  }
  if (8 < param_3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("prefix_size <= 8",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0x43);
  }
  if (param_4 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("integer",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0x44);
  }
  local_9 = FUN_00443ecc(param_3);
  local_10 = (int *)(param_1 + 0x50);
  cVar1 = local_11;
  while( true ) {
    while( true ) {
      local_11 = cVar1;
      if (*param_2 == 0) {
        *param_5 = 0;
        return 0;
      }
      if (*local_10 == 0) break;
      cVar1 = local_11;
      if (*local_10 == 1) {
        local_23 = 0;
        local_11 = aws_byte_cursor_read_u8(param_2,&local_23);
        if (local_11 != '\x01') {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert(&DAT_005ad694,
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                           ,0x62);
        }
        local_20 = local_23 & 0x7f;
        uVar3 = (uint)*(byte *)(local_10 + 1);
        uStack_1c = 0 << uVar3 | local_20 << (uVar3 - 0x20 & 0xff) |
                    local_20 >> (0x20 - uVar3 & 0xff);
        local_20 = local_20 << uVar3;
        uVar3 = param_4[1] + uStack_1c + CARRY4(*param_4,local_20);
        bVar4 = param_4[1] <= uVar3;
        if (uVar3 == param_4[1]) {
          bVar4 = *param_4 <= *param_4 + local_20;
        }
        if (!bVar4) {
          uVar2 = FUN_00443d50(5);
          return uVar2;
        }
        uVar3 = *param_4;
        *param_4 = local_20 + uVar3;
        param_4[1] = uStack_1c + param_4[1] + (uint)CARRY4(local_20,uVar3);
        cVar1 = 1;
        if (-1 < (char)local_23) goto LAB_004440f8;
        *(char *)(local_10 + 1) = (char)local_10[1] + '\a';
        if (0x39 < *(byte *)(local_10 + 1)) {
          uVar2 = FUN_00443d50(5);
          return uVar2;
        }
      }
    }
    local_22 = 0;
    local_21 = aws_byte_cursor_read_u8(param_2,&local_22);
    if (local_21 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert(&DAT_005ad694,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                       ,0x50);
    }
    local_22 = local_9 & local_22;
    *param_4 = (uint)local_22;
    param_4[1] = 0;
    local_21 = 1;
    cVar1 = local_11;
    if (local_9 != local_22) break;
    *local_10 = 1;
  }
LAB_004440f8:
  local_11 = cVar1;
  memset((void *)(param_1 + 0x50),0,8);
  *param_5 = 1;
  return 0;
}
