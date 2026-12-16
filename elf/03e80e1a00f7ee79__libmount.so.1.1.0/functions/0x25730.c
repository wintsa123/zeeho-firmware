// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、getpwuid_r、strdup、free，根据条件分支处理，返回处理结果。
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
