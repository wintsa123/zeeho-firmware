// 功能：实现 th_wbrk_line：处理相关业务逻辑；调用 wcslen、malloc、th_uni2tis_line、free、strlen，操作全局量 DAT_00014ee4、LAB_00013a82，根据条件分支处理，包含循环遍历。
// 名称：th_wbrk_line
// 地址：0x139ac
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

size_t th_wbrk_line(wchar_t *param_1,wchar_t *param_2,uint param_3,wchar_t *param_4)

{
  size_t sVar1;
  char *__s;
  size_t sVar2;
  void *__ptr;
  int iVar3;
  wchar_t *__ptr_00;
  wchar_t *__dest;
  char *pcVar4;
  byte *pbVar5;
  wchar_t *__src;
  byte *pbVar6;

  sVar1 = wcslen(param_1);
  __s = malloc(sVar1 + 1);
  sVar2 = th_uni2tis_line(param_1,__s,sVar1 + 1);
  if (sVar1 != sVar2) {
    free(__s);
    __s = malloc(sVar2 + 1);
    th_uni2tis_line(param_1,__s,sVar2 + 1);
  }
  sVar1 = strlen(__s);
  sVar1 = sVar1 * 2 + 1;
  __ptr = malloc(sVar1);
  iVar3 = th_brk_line(__s,__ptr,sVar1,&DAT_00014ee4);
  __ptr_00 = malloc((iVar3 + 1) * 4);
  th_tis2uni_line(__ptr,__ptr_00,iVar3 + 1);
  sVar1 = wcslen(param_4);
  __dest = malloc((sVar1 * iVar3 + 1) * 4);
  *__dest = L'\0';
  if (iVar3 != 0) {
    pbVar5 = (byte *)((int)__ptr + -1);
    pbVar6 = (byte *)((int)__ptr + iVar3 + -1);
    __src = __ptr_00;
    do {
      while( true ) {
        pbVar5 = pbVar5 + 1;
        pcVar4 = strchr(&DAT_00014ee4,(uint)*pbVar5);
        if (pcVar4 != (char *)0x0) break;
        wcsncat(__dest,__src,1);
        __src = __src + 1;
        if (pbVar6 == pbVar5) goto LAB_00013a82;
      }
      wcscat(__dest,param_4);
      __src = __src + 1;
    } while (pbVar6 != pbVar5);
  }
LAB_00013a82:
  sVar1 = wcslen(__dest);
  if (sVar1 <= param_3) {
    param_3 = sVar1;
  }
  wcsncpy(param_2,__dest,param_3);
  free(__ptr_00);
  free(__dest);
  free(__ptr);
  free(__s);
  return sVar1;
}
