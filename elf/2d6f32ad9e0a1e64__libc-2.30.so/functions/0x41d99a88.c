// 功能：调用 erand48_r 并返回其结果。
// 名称：drand48_r
// 地址：0x41d99a88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int drand48_r(drand48_data *__buffer,double *__result)

{
  int iVar1;

  iVar1 = erand48_r(__buffer->__x,__buffer,__result);
  return iVar1;
}
