// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 newlocale、strerror、strerror_l、freelocale，根据条件分支处理，返回处理结果。
// 名称：FUN_00023940
// 地址：0x23940
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_00023940(int param_1)

{
  __locale_t __l;
  char *pcVar1;

  __l = newlocale(0x21,"",(__locale_t)0x0);
  if (__l == (__locale_t)0x0) {
    pcVar1 = strerror(param_1);
    return pcVar1;
  }
  pcVar1 = strerror_l(param_1,__l);
  freelocale(__l);
  return pcVar1;
}
