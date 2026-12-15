// 功能：实现 btsnoop_open：初始化、分配或创建对象并建立所需关联；调用 open、__errno_location、strerror、fprintf、chmod，使用字符串 "[GOC-D] %s unable to open \'%s\': %s%s"，根据条件分支处理，返回处理结果。
// 名称：btsnoop_open
// 地址：0x2964cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int * btsnoop_open(char *param_1)

{
  FILE *param0;
  int __fd;
  int *piVar1;
  char *param4;

  __fd = open(param_1,0x241,0x1b4);
  param0 = stdout;
  if (__fd == -1) {
    piVar1 = __errno_location();
    param4 = strerror(*piVar1);
    fprintf(param0,"[GOC-D] %s unable to open \'%s\': %s%s","btsnoop_open",param_1,param4,"\n");
    piVar1 = (int *)0x0;
  }
  else {
    chmod(param_1,0x1ff);
    write(__fd,"btsnoop",0x10);
    piVar1 = malloc(0x1c);
    *piVar1 = __fd;
    pthread_mutex_init((pthread_mutex_t *)(piVar1 + 1),(pthread_mutexattr_t *)0x0);
  }
  return piVar1;
}
