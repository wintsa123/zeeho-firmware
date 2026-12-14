// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strchr、mkdir、__errno_location、free，操作全局量 LAB_000330fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033088
// 地址：0x33088
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00033088(char *param_1,__mode_t param_2)

{
  char cVar1;
  char *__s;
  char *__path;
  char *pcVar2;
  int iVar3;
  int *piVar4;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar3 = -0x16;
  }
  else {
    __path = strdup(param_1);
    if (__path == (char *)0x0) {
      iVar3 = -0xc;
    }
    else {
      cVar1 = *__path;
      __s = __path;
      if (cVar1 == '/') {
        cVar1 = __path[1];
        __s = __path + 1;
      }
      while (cVar1 != '\0') {
        pcVar2 = strchr(__s,0x2f);
        if (pcVar2 == (char *)0x0) {
          if (((*__s != '\0') && (iVar3 = mkdir(__path,param_2), iVar3 != 0)) &&
             (piVar4 = __errno_location(), *piVar4 != 0x11)) goto LAB_000330fe;
          break;
        }
        *pcVar2 = '\0';
        if (((*__s != '\0') && (iVar3 = mkdir(__path,param_2), iVar3 != 0)) &&
           (piVar4 = __errno_location(), *piVar4 != 0x11)) goto LAB_000330fe;
        *pcVar2 = '/';
        __s = pcVar2 + 1;
        cVar1 = pcVar2[1];
      }
      iVar3 = 0;
LAB_000330fe:
      free(__path);
    }
  }
  return iVar3;
}
