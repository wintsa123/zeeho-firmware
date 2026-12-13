// 功能：功能未能确认；可见对 getpwuid_r、strdup 的调用。
// 名称：FUN_00025730
// 地址：0x25730
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00025730(__uid_t param_1)

{
  char *__buffer;
  int iVar1;
  char *pcVar2;
  passwd *local_30;
  passwd local_2c;

  __buffer = malloc(0x4000);
  if (__buffer == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    iVar1 = getpwuid_r(param_1,&local_2c,__buffer,0x4000,&local_30);
    pcVar2 = (char *)0x0;
    if ((iVar1 == 0) && (pcVar2 = (char *)0x0, local_30 != (passwd *)0x0)) {
      pcVar2 = strdup(local_2c.pw_name);
    }
    free(__buffer);
  }
  return pcVar2;
}
