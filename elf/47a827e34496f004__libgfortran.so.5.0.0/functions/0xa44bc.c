// 功能：调用 free 释放堆内存。
// 名称：_gfortran_perror_sub
// 地址：0xa44bc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_perror_sub(void)

{
  char *__s;

  __s = (char *)FUN_00022ab8();
  perror(__s);
  free(__s);
  return;
}
