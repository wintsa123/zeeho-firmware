// 功能：内部函数：中止执行流程或报告断言失败；调用 strlen、__ctype_get_mb_cur_max、mbstowcs、malloc、iswprint，操作全局量 LAB_0002b328、LAB_0002b330，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b30c
// 地址：0x2b30c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

size_t FUN_0002b30c(char *param_1,undefined1 *param_2,int param_3,uint *param_4,int param_5,
                   int param_6,undefined1 param_7)

{
  uint uVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  size_t sVar5;
  wchar_t wVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  wchar_t *pwVar12;
  uint uVar13;
  undefined1 *puVar14;
  wchar_t *__pwcs;
  char *__s;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;

  uVar1 = strlen(param_1);
  sVar2 = __ctype_get_mb_cur_max();
  uVar13 = uVar1;
  if (sVar2 < 2) {
LAB_0002b328:
    __pwcs = (wchar_t *)0x0;
    __s = (char *)0x0;
LAB_0002b330:
    uVar9 = *param_4;
    if (uVar13 <= uVar9) goto LAB_0002b3ec;
    uVar15 = 0;
    uVar13 = uVar9;
    uVar1 = uVar9;
  }
  else {
    sVar2 = mbstowcs((wchar_t *)0x0,param_1,0);
    if (sVar2 == 0xffffffff) {
      if (-1 < param_6 << 0x1f) {
LAB_0002b41e:
        __pwcs = (wchar_t *)0x0;
        uVar9 = 0xffffffff;
        __s = (char *)0x0;
        goto LAB_0002b3d4;
      }
      goto LAB_0002b328;
    }
    __pwcs = malloc((sVar2 + 1) * 4);
    if (__pwcs == (wchar_t *)0x0) {
      if (-1 < param_6 << 0x1f) goto LAB_0002b41e;
      __s = (char *)0x0;
      goto LAB_0002b330;
    }
    sVar5 = mbstowcs(__pwcs,param_1,sVar2 + 1);
    if (sVar5 == 0) {
      __s = (char *)0x0;
      goto LAB_0002b330;
    }
    __pwcs[sVar2] = L'\0';
    wVar6 = *__pwcs;
    if (wVar6 == L'\0') {
      wVar6 = L'\0';
      bVar18 = false;
    }
    else {
      bVar18 = false;
      pwVar12 = __pwcs;
      do {
        iVar7 = iswprint(wVar6);
        if (iVar7 == 0) {
          bVar18 = true;
          *pwVar12 = L'�';
        }
        pwVar12 = pwVar12 + 1;
        wVar6 = *pwVar12;
      } while (wVar6 != L'\0');
      wVar6 = *__pwcs;
    }
    uVar13 = 0;
    pwVar12 = __pwcs;
    while (wVar6 != L'\0') {
      iVar7 = wcwidth(wVar6);
      if ((iVar7 == -1) || (0x7fffffff - iVar7 < (int)uVar13)) {
        uVar13 = 0xffffffff;
        break;
      }
      uVar13 = uVar13 + iVar7;
      if (sVar2 == 0) break;
      pwVar12 = pwVar12 + 1;
      sVar2 = sVar2 - 1;
      wVar6 = *pwVar12;
    }
    if (bVar18) {
      sVar2 = wcstombs((char *)0x0,__pwcs,0);
LAB_0002b50c:
      __s = malloc(sVar2 + 1);
      if (__s == (char *)0x0) {
        if (-1 < param_6 << 0x1f) {
          uVar9 = 0xffffffff;
          goto LAB_0002b3d4;
        }
      }
      else {
        uVar13 = FUN_0002ad24(__pwcs,*param_4);
        uVar1 = wcstombs(__s,__pwcs,sVar2 + 1);
        param_1 = __s;
      }
      goto LAB_0002b330;
    }
    uVar9 = *param_4;
    sVar2 = uVar1;
    if (uVar9 < uVar13) goto LAB_0002b50c;
    __s = (char *)0x0;
LAB_0002b3ec:
    if (uVar13 < uVar9) {
      uVar15 = uVar9 - uVar13;
      uVar9 = uVar15 + uVar1;
    }
    else {
      uVar15 = 0;
      uVar9 = uVar1;
    }
  }
  *param_4 = uVar13;
  if (param_3 == 0) goto LAB_0002b3d4;
  uVar13 = param_3 - 1;
  puVar14 = param_2 + uVar13;
  if (param_5 == 1) {
    if (uVar15 != 0 && param_2 < puVar14) {
      uVar10 = 0;
      uVar13 = uVar10;
      uVar16 = uVar15;
LAB_0002b37a:
      puVar4 = param_2;
      do {
        puVar3 = puVar4 + 1;
        *puVar4 = param_7;
        bVar18 = (uint)((int)param_2 - (int)puVar3) <= -uVar16;
        bVar17 = -((int)param_2 - (int)puVar3) != uVar16;
        if (bVar17) {
          bVar18 = puVar3 <= puVar14;
        }
        puVar4 = puVar3;
        uVar15 = uVar13;
      } while (bVar18 && (bVar17 && puVar14 != puVar3));
      goto LAB_0002b394;
    }
    *param_2 = 0;
    if (uVar1 <= uVar13) {
      uVar13 = uVar1;
    }
    puVar3 = mempcpy(param_2,param_1,uVar13);
  }
  else {
    puVar3 = param_2;
    if (param_5 == 2) {
      uVar13 = uVar15 >> 1;
      uVar10 = (uint)(uVar13 != 0);
      uVar16 = (uVar15 & 1) + uVar13;
      uVar15 = uVar13;
      if (param_2 < puVar14 && uVar16 != 0) goto LAB_0002b37a;
    }
    else {
      if (param_5 != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar10 = (uint)(uVar15 != 0);
    }
LAB_0002b394:
    *puVar3 = 0;
    uVar13 = (int)puVar14 - (int)puVar3;
    if (uVar1 <= (uint)((int)puVar14 - (int)puVar3)) {
      uVar13 = uVar1;
    }
    puVar4 = mempcpy(puVar3,param_1,uVar13);
    if (puVar14 <= puVar4) {
      uVar10 = 0;
    }
    if (uVar10 == 0) {
      puVar3 = puVar4;
    }
    else {
      puVar11 = puVar4;
      do {
        puVar3 = puVar11 + 1;
        *puVar11 = param_7;
        puVar8 = puVar3 + -uVar15;
        bVar18 = puVar8 <= puVar4;
        if (puVar4 != puVar8) {
          bVar18 = puVar3 <= puVar14;
        }
        puVar11 = puVar3;
      } while (bVar18 && (puVar4 != puVar8 && puVar14 != puVar3));
    }
  }
  *puVar3 = 0;
LAB_0002b3d4:
  free(__pwcs);
  free(__s);
  return uVar9;
}
