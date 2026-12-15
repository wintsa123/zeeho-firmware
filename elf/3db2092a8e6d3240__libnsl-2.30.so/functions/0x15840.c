// 功能：调用 nis_sperror_r 并返回其结果。
// 名称：nis_sperror
// 地址：0x15840
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

char * nis_sperror(nis_error status,char *__label)

{
  char *pcVar1;

  pcVar1 = nis_sperror_r(status,__label,&DAT_0002de3c,0x401);
  return pcVar1;
}
