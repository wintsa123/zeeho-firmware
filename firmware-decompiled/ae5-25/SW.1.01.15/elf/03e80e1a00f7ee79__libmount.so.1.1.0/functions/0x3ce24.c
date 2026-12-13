// 功能：功能未能确认；可见对 __errno_location、vsnprintf 的调用。
// 名称：FUN_0003ce24
// 地址：0x3ce24
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_0003ce24(int param_1,char *param_2,__gnuc_va_list param_3)

{
  int *piVar1;
  int iVar2;
  char *__s;

  __s = (char *)(param_1 + 0x10);
  piVar1 = __errno_location();
  *piVar1 = 0;
  iVar2 = vsnprintf(__s,0x1000,param_2,param_3);
  if (iVar2 < 0) {
    if (*piVar1 == 0) {
      *piVar1 = 0x16;
      __s = (char *)0x0;
    }
    else {
      __s = (char *)0x0;
    }
  }
  else if (0xfff < iVar2) {
    __s = (char *)0x0;
    *piVar1 = 0x24;
  }
  return __s;
}
