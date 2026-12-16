// 功能：通过过程链接表转发对 _setjmp 的调用。
// 名称：_setjmp
// 地址：0x42054274
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setjmp(__jmp_buf_tag *__env)

{
  int iVar1;

  iVar1 = _setjmp(__env);
  return iVar1;
}
