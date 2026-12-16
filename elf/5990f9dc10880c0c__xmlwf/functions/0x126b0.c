// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、perror、XML_GetBuffer、close、fprintf，使用字符串 "xmlwf"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000126b0
// 地址：0x126b0
// 组件：xmlwf
// 反编译器：Ghidra 12.2

undefined4 FUN_000126b0(char *param_1,undefined4 param_2)

{
  int __fd;
  ssize_t sVar1;
  int iVar2;
  void *__buf;

  if (param_1 == (char *)0x0) {
    __fd = 0;
  }
  else {
    __fd = open(param_1,0);
    if (__fd < 0) {
      perror(param_1);
      return 0;
    }
  }
  do {
    __buf = (void *)XML_GetBuffer(param_2,0x2000);
    if (__buf == (void *)0x0) {
      if (param_1 == (char *)0x0) {
        param_1 = "xmlwf";
      }
      else {
        close(__fd);
      }
      fprintf(stderr,"%s: out of memory\n",param_1);
      return 0;
    }
    sVar1 = read(__fd,__buf,0x2000);
    if (sVar1 < 0) {
      if (param_1 == (char *)0x0) {
        perror("STDIN");
        return 0;
      }
      perror(param_1);
      close(__fd);
      return 0;
    }
    iVar2 = XML_ParseBuffer(param_2,sVar1,sVar1 == 0);
    if (iVar2 == 0) {
      if (param_1 == (char *)0x0) {
        FUN_00012614(param_2,"STDIN");
        return 0;
      }
      FUN_00012614(param_2,param_1);
      close(__fd);
      return 0;
    }
  } while (sVar1 != 0);
  if (param_1 == (char *)0x0) {
    return 1;
  }
  close(__fd);
  return 1;
}
