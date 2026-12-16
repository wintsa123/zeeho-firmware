// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 wmemmove、wmemcpy、malloc、wmempcpy、free，操作全局量 LAB_41dbb124、LAB_41dbb0a6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dbb04c
// 地址：0x41dbb04c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dbb04c(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  wchar_t *__s1;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  wchar_t *pwVar11;
  size_t __n;
  size_t __size;
  int iVar12;
  int iVar13;

  iVar3 = *param_2;
  piVar8 = (int *)*param_1;
  iVar5 = *(int *)(iVar3 + 8);
  iVar13 = param_3 - iVar5 >> 2;
  iVar9 = iVar13;
  if (piVar8 == (int *)0x0) {
    iVar7 = *(int *)(iVar3 + 0x28);
    iVar12 = *(int *)(iVar3 + 0x20);
    iVar10 = iVar7 - iVar12 >> 2;
    if (param_3 - iVar5 < 0) {
LAB_41dbb124:
      wmemmove((wchar_t *)(iVar12 + iVar10 * 4),(wchar_t *)(iVar7 + iVar9 * 4),-iVar9);
      pwVar11 = *(wchar_t **)(*param_2 + 8);
      wmemcpy((wchar_t *)(*(int *)(*param_2 + 0x20) + (iVar10 - iVar9) * 4),pwVar11,
              param_3 - (int)pwVar11 >> 2);
      iVar3 = *param_2;
      piVar8 = (int *)*param_1;
      pwVar11 = (wchar_t *)(*(int *)(iVar3 + 0x20) + iVar10 * 4);
      iVar13 = param_3 - *(int *)(iVar3 + 8) >> 2;
      goto LAB_41dbb0a6;
    }
  }
  else {
    piVar6 = piVar8;
    do {
      piVar2 = piVar6 + 2;
      piVar6 = (int *)*piVar6;
      if (*piVar2 <= iVar9) {
        iVar9 = *piVar2;
      }
    } while (piVar6 != (int *)0x0);
    iVar7 = *(int *)(iVar3 + 0x28);
    __n = iVar13 - iVar9;
    iVar12 = *(int *)(iVar3 + 0x20);
    uVar1 = iVar7 - iVar12 >> 2;
    if (uVar1 < __n) {
      __size = (__n + 100) * 4;
      pvVar4 = malloc(__size);
      if (pvVar4 == (void *)0x0) {
        return 0xffffffff;
      }
      pwVar11 = (wchar_t *)((int)pvVar4 + 400);
      if (iVar9 < 0) {
        __s1 = wmempcpy(pwVar11,(wchar_t *)(iVar7 + iVar9 * 4),-iVar9);
        wmempcpy(__s1,*(wchar_t **)(*param_2 + 8),param_3 - (int)*(wchar_t **)(*param_2 + 8) >> 2);
      }
      else {
        wmemcpy(pwVar11,(wchar_t *)(iVar5 + iVar9 * 4),__n);
      }
      free(*(void **)(*param_2 + 0x20));
      iVar3 = *param_2;
      piVar8 = (int *)*param_1;
      *(void **)(iVar3 + 0x20) = pvVar4;
      *(void **)(iVar3 + 0x28) = (void *)((int)pvVar4 + __size);
      iVar13 = param_3 - *(int *)(iVar3 + 8) >> 2;
      goto LAB_41dbb0a6;
    }
    iVar10 = uVar1 - __n;
    if (iVar9 < 0) goto LAB_41dbb124;
    if (__n != 0) {
      wmemcpy((wchar_t *)(iVar12 + iVar10 * 4),(wchar_t *)(iVar5 + iVar9 * 4),__n);
      iVar3 = *param_2;
      piVar8 = (int *)*param_1;
      pwVar11 = (wchar_t *)(iVar10 * 4 + *(int *)(iVar3 + 0x20));
      iVar13 = param_3 - *(int *)(iVar3 + 8) >> 2;
      goto LAB_41dbb0a6;
    }
  }
  pwVar11 = (wchar_t *)(iVar12 + iVar10 * 4);
LAB_41dbb0a6:
  *(wchar_t **)(iVar3 + 0x24) = pwVar11;
  for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    piVar8[2] = piVar8[2] - iVar13;
  }
  return 0;
}
