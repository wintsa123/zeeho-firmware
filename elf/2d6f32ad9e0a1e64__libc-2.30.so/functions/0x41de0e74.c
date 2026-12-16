// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、free、realloc、strlen、wcschr，操作全局量 DAT_41e6467c、DAT_41e6464c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41de0e74
// 地址：0x41de0e74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41de0e74(int param_1)

{
  size_t sVar1;
  wchar_t wVar2;
  wchar_t wVar3;
  wchar_t *__ptr;
  wchar_t wVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  int iVar8;
  wchar_t *__s;
  char *__s_00;
  undefined4 *puVar9;

  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e62390);
  }
  puVar9 = *(undefined4 **)(param_1 + 0x14);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = calloc(0x1c,1);
    *(undefined4 **)(param_1 + 0x14) = puVar9;
    if (puVar9 == (undefined4 *)0x0) goto LAB_41de0eae;
    *(undefined4 *)(param_1 + 0x10) = 0x41de1419;
  }
  else if (puVar9[2] != 0) goto LAB_41de0eae;
  iVar8 = *(int *)(param_1 + 0xec);
  if (iVar8 == 0) {
    if ((void *)*puVar9 != (void *)0x0) {
      free((void *)*puVar9);
      *puVar9 = 0;
    }
  }
  else {
    __ptr = (wchar_t *)*puVar9;
    if (iVar8 != puVar9[1]) {
      __ptr = realloc(__ptr,iVar8 * 0x34);
    }
    if (__ptr == (wchar_t *)0x0) {
      free((void *)*puVar9);
      *puVar9 = 0;
      puVar9[1] = 0;
    }
    else {
      pwVar5 = *(wchar_t **)(param_1 + 0xf0);
      *puVar9 = __ptr;
      puVar9[1] = iVar8;
      pwVar7 = __ptr;
      do {
        wVar4 = pwVar5[1];
        wVar2 = pwVar5[2];
        wVar3 = pwVar5[3];
        *pwVar7 = *pwVar5;
        pwVar7[2] = wVar2;
        pwVar7[1] = wVar4;
        pwVar7[3] = wVar3;
        wVar4 = pwVar5[4];
        wVar2 = pwVar5[6];
        wVar3 = pwVar5[7];
        pwVar7[5] = pwVar5[5];
        pwVar7[4] = wVar4;
        pwVar7[6] = wVar2;
        pwVar7[7] = wVar3;
        if ((pwVar7[2] < pwVar7[5]) ||
           ((pwVar7[2] == pwVar7[5] &&
            ((pwVar7[3] < pwVar7[6] || ((pwVar7[3] == pwVar7[6] && (pwVar7[4] <= pwVar7[7])))))))) {
          if (*pwVar7 == L'+') {
            wVar2 = L'\x01';
          }
          else {
            wVar2 = L'\xffffffff';
          }
          pwVar7[0xc] = wVar2;
        }
        else {
          if (*pwVar7 == L'+') {
            wVar2 = L'\xffffffff';
          }
          else {
            wVar2 = L'\x01';
          }
          pwVar7[0xc] = wVar2;
        }
        __s = pwVar5 + 8;
        pwVar7[8] = (wchar_t)__s;
        pwVar6 = pwVar7 + 0xd;
        sVar1 = strlen((char *)__s);
        __s_00 = (char *)((int)__s + sVar1 + 1);
        pwVar7[9] = (wchar_t)__s_00;
        sVar1 = strlen(__s_00);
        pwVar7[10] = (wchar_t)(__s_00 + (~(uint)(__s_00 + ((sVar1 + 1) - (int)pwVar5) + 3) & 3) +
                                        sVar1 + 1);
        pwVar5 = wcschr((wchar_t *)
                        (__s_00 + (~(uint)(__s_00 + ((sVar1 + 1) - (int)pwVar5) + 3) & 3) +
                                  sVar1 + 1),L'\0');
        pwVar7[0xb] = (wchar_t)(pwVar5 + 1);
        pwVar5 = wcschr(pwVar5 + 1,L'\0');
        pwVar5 = pwVar5 + 1;
        pwVar7 = pwVar6;
      } while (__ptr + iVar8 * 0xd != pwVar6);
    }
  }
  puVar9[2] = 1;
LAB_41de0eae:
  if (DAT_41e6467c == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41de0ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
  return;
}
