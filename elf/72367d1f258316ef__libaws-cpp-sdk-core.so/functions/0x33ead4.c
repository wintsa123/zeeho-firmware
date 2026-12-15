// 功能：CreateZeroedTm：把调用方提供的 tm 缓冲各字段清零并将 tm_isdst 字段置为 -1，返回该 tm 指针。
// 名称：CreateZeroedTm
// 地址：0x33ead4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CreateZeroedTm() */

undefined4 * CreateZeroedTm(void)

{
  undefined4 *in_r0;

  in_r0[2] = 0;
  in_r0[8] = 0xffffffff;
  in_r0[3] = 0;
  in_r0[1] = 0;
  in_r0[4] = 0;
  *in_r0 = 0;
  in_r0[6] = 0;
  in_r0[7] = 0;
  in_r0[5] = 0;
  return in_r0;
}
