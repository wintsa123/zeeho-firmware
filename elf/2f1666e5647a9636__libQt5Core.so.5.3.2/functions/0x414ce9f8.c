// 功能：通过过程链接表转发对 ftello64 的调用。
// 名称：ftello64
// 地址：0x414ce9f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t ftello64(FILE *__stream)

{
  undefined4 extraout_r0;
  undefined4 extraout_r1;

  ftello64(__stream);
  return CONCAT44(extraout_r1,extraout_r0);
}
