// 功能：计算忽略大小写的内存哈希：逐字节经小写映射表转换，以常量初值按乘数 0x1b3 迭代混合，返回64位哈希。
// 名称：aws_hash_array_ignore_case
// 地址：0x55c930
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_hash_array_ignore_case(byte *param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  byte *pbVar3;
  uint local_18;
  int local_14;
  byte *local_c;

  if ((param_2 != 0) && (param_1 == (byte *)0x0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((len) == 0) || (array))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x1ed);
  }
  if (param_1 == (byte *)0x0) {
    pbVar3 = (byte *)0x0;
  }
  else {
    pbVar3 = param_1 + param_2;
  }
  local_18 = 0x84222325;
  local_14 = -0x340d631c;
  for (local_c = param_1; local_c != pbVar3; local_c = local_c + 1) {
    uVar2 = (byte)(&DAT_0063fb88)[*local_c] ^ local_18;
    lVar1 = (ulonglong)uVar2 * 0x1b3;
    local_18 = (uint)lVar1;
    local_14 = local_14 * 0x1b3 + uVar2 * 0x100 + (int)((ulonglong)lVar1 >> 0x20);
  }
  return CONCAT44(local_14,local_18);
}
