// 功能：实现 envz_strip：处理相关业务逻辑；调用 strlen、strchr、memmove，操作全局量 LAB_41dccb9e，根据条件分支处理，包含循环遍历。
// 名称：envz_strip
// 地址：0x41dccb74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void envz_strip(int *param_1,size_t *param_2)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  size_t __n;

  __n = *param_2;
  __s = (char *)*param_1;
  sVar1 = 0;
  if (__n != 0) {
    do {
      while( true ) {
        sVar1 = strlen(__s);
        pcVar2 = strchr(__s,0x3d);
        iVar3 = sVar1 + 1;
        __n = __n - iVar3;
        if (pcVar2 == (char *)0x0) break;
        __s = __s + iVar3;
        if (__n == 0) goto LAB_41dccb9e;
      }
      memmove(__s,__s + iVar3,__n);
    } while (__n != 0);
LAB_41dccb9e:
    sVar1 = (int)__s - *param_1;
  }
  *param_2 = sVar1;
  return;
}
