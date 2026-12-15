// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbstowcs、malloc、free、strcpy、iswprint，使用字符串 "..."，并访问全局量 LAB_00018816，根据条件分支处理。
// 名称：FUN_00018790
// 地址：0x18790
// 组件：unzip
// 反编译器：Ghidra 12.2

char * FUN_00018790(char *param_1,char *param_2,int param_3)

{
  size_t sVar1;
  wchar_t *__pwcs;
  wchar_t *__pwcs_00;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  wchar_t wVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  wchar_t wVar10;
  wchar_t __wc;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  char *pcVar14;

  sVar1 = mbstowcs((wchar_t *)0x0,param_1,0);
  sVar1 = sVar1 + 1;
  __pwcs = malloc(sVar1 * 4);
  if (__pwcs != (wchar_t *)0x0) {
    __pwcs_00 = malloc(sVar1 * 8);
    if (__pwcs_00 == (wchar_t *)0x0) {
      free(__pwcs);
      strcpy(param_2,param_1);
      return param_2;
    }
    mbstowcs(__pwcs,param_1,sVar1);
    pwVar11 = __pwcs_00;
    if (*__pwcs != L'\0') {
      __wc = *__pwcs;
      pwVar12 = __pwcs_00;
      pwVar13 = __pwcs;
      do {
        while (iVar2 = iswprint(__wc), iVar2 == 0) {
          if ((uint)__wc < 0x20) {
            wVar6 = L'^';
            *pwVar12 = L'^';
            pwVar12[1] = __wc + L'@';
            pwVar11 = pwVar12 + 2;
          }
          else {
            wVar6 = L'?';
            pwVar11 = pwVar12;
          }
          pwVar13 = pwVar13 + 1;
          wVar10 = *pwVar13;
          if (0x1f < (uint)__wc) {
            pwVar11 = pwVar12 + 1;
            *pwVar12 = wVar6;
          }
          __wc = wVar10;
          pwVar12 = pwVar11;
          if (wVar10 == L'\0') goto LAB_00018816;
        }
        pwVar11 = pwVar12 + 1;
        *pwVar12 = __wc;
        pwVar13 = pwVar13 + 1;
        __wc = *pwVar13;
        pwVar12 = pwVar11;
      } while (*pwVar13 != L'\0');
    }
LAB_00018816:
    *pwVar11 = L'\0';
    sVar1 = wcstombs((char *)0x0,__pwcs_00,0);
    __s = malloc(sVar1 + 1);
    if (__s != (char *)0x0) {
      sVar3 = __ctype_get_mb_cur_max();
      wcstombs(__s,__pwcs_00,sVar1 * sVar3 + 1);
      pcVar4 = param_2 + param_3 + -4;
      if (param_3 == 0) {
        pcVar4 = (char *)0x0;
      }
      cVar9 = *__s;
      if (cVar9 == '\0') {
        pcVar8 = param_2;
      }
      else {
        pcVar14 = (char *)0x0;
        pcVar5 = __s;
        pcVar7 = param_2;
        do {
          pcVar8 = pcVar14;
          if ((((pcVar4 <= pcVar7 && param_3 != 0) && (pcVar8 = pcVar7, pcVar14 != (char *)0x0)) ||
              (pcVar14 = pcVar8, pcVar14 != (char *)0x0)) && (param_2 + param_3 + -3 < pcVar7)) {
            builtin_strncpy(pcVar14,"...",4);
            goto LAB_000188b4;
          }
          *pcVar7 = cVar9;
          pcVar5 = pcVar5 + 1;
          cVar9 = *pcVar5;
          pcVar8 = pcVar7 + 1;
          pcVar7 = pcVar7 + 1;
        } while (cVar9 != '\0');
      }
      *pcVar8 = '\0';
LAB_000188b4:
      free(__pwcs);
      free(__pwcs_00);
      free(__s);
      return param_2;
    }
    free(__pwcs);
    free(__pwcs_00);
  }
  strcpy(param_2,param_1);
  return param_2;
}
