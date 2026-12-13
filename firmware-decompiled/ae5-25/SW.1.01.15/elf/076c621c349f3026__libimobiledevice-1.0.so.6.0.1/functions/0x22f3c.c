// 功能：功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。
// 名称：FUN_00022f3c
// 地址：0x22f3c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

char * FUN_00022f3c(void)

{
  char *__ptr;
  char *__s;
  size_t sVar1;
  undefined4 in_r3;
  char *pcVar2;

  __ptr = strdup("/var/lib");
  __s = (char *)FUN_00023f78(__ptr,&DAT_00027f50,"lockdown",0,in_r3);
  DAT_000394c0 = __s;
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), 0 < (int)(sVar1 - 1))) {
    pcVar2 = __s + sVar1;
    do {
      pcVar2 = pcVar2 + -1;
      if (*pcVar2 != '/') break;
      *pcVar2 = '\0';
    } while (pcVar2 != __s + 1);
  }
  free(__ptr);
  return __s;
}
