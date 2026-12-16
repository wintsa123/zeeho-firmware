// 功能：通过过程链接表转发对 globfree64 的调用。
// 名称：globfree64
// 地址：0x1e01c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void globfree64(glob64_t *__pglob)

{
  globfree64(__pglob);
  return;
}
