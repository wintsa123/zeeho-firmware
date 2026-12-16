// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、perror、__fxstat、close、fprintf，使用字符串 "%s: not a regular file "，并访问全局量 DAT_00012e2d，根据条件分支处理。
// 名称：FUN_00012930
// 地址：0x12930
// 组件：xmlwf
// 反编译器：Ghidra 12.2

undefined4 FUN_00012930(char *param_1,code *param_2,undefined4 param_3)

{
  int __fildes;
  int iVar1;
  undefined4 uVar2;
  void *__buf;
  size_t sVar3;
  stat sStack_78;

  __fildes = open(param_1,0);
  if (__fildes < 0) {
    perror(param_1);
    return 0;
  }
  iVar1 = __fxstat(3,__fildes,&sStack_78);
  if (iVar1 < 0) {
    perror(param_1);
    close(__fildes);
    return 0;
  }
  if ((sStack_78.st_mode & 0xf000) != 0x8000) {
    fprintf(stderr,"%s: not a regular file\n",param_1);
    close(__fildes);
    return 0;
  }
  if (sStack_78.st_size == 0) {
    (*param_2)(&DAT_00012e2d,0,param_1,param_3);
    close(__fildes);
    uVar2 = 1;
  }
  else {
    __buf = malloc(sStack_78.st_size);
    if (__buf == (void *)0x0) {
      fprintf(stderr,"%s: out of memory\n",param_1);
      close(__fildes);
      uVar2 = 0;
    }
    else {
      sVar3 = read(__fildes,__buf,sStack_78.st_size);
      if ((int)sVar3 < 0) {
        perror(param_1);
      }
      else {
        if (sStack_78.st_size == sVar3) {
          (*param_2)(__buf,sStack_78.st_size,param_1,param_3);
          free(__buf);
          close(__fildes);
          return 1;
        }
        fprintf(stderr,"%s: read unexpected number of bytes\n",param_1);
      }
      free(__buf);
      close(__fildes);
      uVar2 = 0;
    }
  }
  return uVar2;
}
