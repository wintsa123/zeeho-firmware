// 功能：实现 catopen：处理相关业务逻辑；调用 strchr、setlocale、getenv、strlen、malloc，使用字符串 "LANG"，并访问全局量 LAB_41d9651c，根据条件分支处理。
// 名称：catopen
// 地址：0x41d96500
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

nl_catd catopen(char *__cat_name,int __flag)

{
  char *pcVar1;
  void *__ptr;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char *__dest;
  void *pvVar5;

  pcVar1 = strchr(__cat_name,0x2f);
  if (pcVar1 != (char *)0x0) {
    __dest = (char *)0x0;
    pcVar1 = (char *)0x0;
    pcVar3 = (char *)0x0;
    goto LAB_41d9651c;
  }
  if (__flag == 1) {
    pcVar1 = setlocale(5,(char *)0x0);
    if (pcVar1 != (char *)0x0) goto LAB_41d96554;
LAB_41d965a8:
    pcVar1 = "C";
  }
  else {
    pcVar1 = getenv("LANG");
    if (pcVar1 == (char *)0x0) goto LAB_41d965a8;
LAB_41d96554:
    if (*pcVar1 == '\0') {
      pcVar1 = "C";
    }
    else if ((__libc_enable_secure != 0) && (pcVar3 = strchr(pcVar1,0x2f), pcVar3 != (char *)0x0)) {
      pcVar1 = "C";
    }
  }
  pcVar3 = getenv("NLSPATH");
  if (pcVar3 == (char *)0x0) {
    pcVar3 =
    "/usr/share/locale/%L/%N:/usr/share/locale/%L/LC_MESSAGES/%N:/usr/share/locale/%l/%N:/usr/share/locale/%l/LC_MESSAGES/%N:"
    ;
    __dest = (char *)0x0;
  }
  else if (*pcVar3 == '\0') {
    __dest = (char *)0x0;
    pcVar3 =
    "/usr/share/locale/%L/%N:/usr/share/locale/%L/LC_MESSAGES/%N:/usr/share/locale/%l/%N:/usr/share/locale/%l/LC_MESSAGES/%N:"
    ;
  }
  else {
    sVar4 = strlen(pcVar3);
    __dest = malloc(sVar4 + 0x7a);
    if (__dest == (char *)0x0) {
      return (nl_catd)0xffffffff;
    }
    pcVar3 = stpcpy(__dest,pcVar3);
    *pcVar3 = ':';
    memcpy(pcVar3 + 1,
           "/usr/share/locale/%L/%N:/usr/share/locale/%L/LC_MESSAGES/%N:/usr/share/locale/%l/%N:/usr/share/locale/%l/LC_MESSAGES/%N:"
           ,0x79);
    pcVar3 = __dest;
  }
LAB_41d9651c:
  __ptr = malloc(0x1c);
  if (__ptr == (void *)0x0) {
    pvVar5 = (void *)0xffffffff;
  }
  else {
    iVar2 = __open_catalog(__cat_name,pcVar3,pcVar1,__ptr);
    pvVar5 = __ptr;
    if (iVar2 != 0) {
      pvVar5 = (void *)0xffffffff;
      free(__ptr);
    }
  }
  free(__dest);
  return pvVar5;
}
