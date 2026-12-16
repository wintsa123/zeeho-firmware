// 功能：常量时间比较大端字节缓冲：长度不等报错误码 0x22；长度相等时逐字节累积差异并输出 -1/0/1 比较结果，全程避免数据相关分支。
// 名称：aws_be_bytes_compare_constant_time
// 地址：0x41e6b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_be_bytes_compare_constant_time(uint *param_1,uint *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  byte local_1a;
  byte local_19;
  uint local_c;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(lhs_raw_be_bigint)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/key_derivation.c"
                     ,0x9d);
  }
  cVar1 = aws_byte_buf_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(rhs_raw_be_bigint)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/key_derivation.c"
                     ,0x9e);
  }
  if (*param_1 == *param_2) {
    local_19 = 0;
    local_1a = 1;
    for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
      local_19 = local_19 |
                 (byte)((int)((uint)*(byte *)(local_c + param_2[1]) -
                             (uint)*(byte *)(local_c + param_1[1])) >> 0x1f) & local_1a;
      local_1a = local_1a &
                 (byte)((int)((*(byte *)(local_c + param_2[1]) ^ *(byte *)(local_c + param_1[1])) -
                             1) >> 0x1f) & 1;
    }
    *param_3 = (uint)local_19 + (uint)local_19 + (uint)local_1a + -1;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0041e56c(0x22);
  }
  return uVar2;
}
