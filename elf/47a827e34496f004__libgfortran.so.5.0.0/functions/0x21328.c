// 功能：通过过程链接表转发对 mkostemp64 的调用。
// 名称：mkostemp64
// 地址：0x21328
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkostemp64(char *__template,int __flags)

{
  int iVar1;

  iVar1 = mkostemp64(__template,__flags);
  return iVar1;
}
