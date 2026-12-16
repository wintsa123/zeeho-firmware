// 功能：通过过程链接表转发对 VsnPrinter::printf 的调用。
// 名称：printf
// 地址：0x13960
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VsnPrinter::printf(char *param_1,uint param_2,char *param_3,...)

{
  printf(param_1,param_2,param_3);
  return;
}
