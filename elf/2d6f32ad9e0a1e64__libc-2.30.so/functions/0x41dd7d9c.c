// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41dd7ad8、strlen、_dl_mcount_wrapper_check、__assert_fail、strnlen，使用字符串 "((wchar_t *) data.__outbuf)[-1] == L\'\\0\'"，并访问全局量 DAT_41e60e08，根据条件分支处理。
// 名称：FUN_41dd7d9c
// 地址：0x41dd7d9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dd7d9c(char **param_1,undefined4 *param_2,size_t param_3,int *param_4,undefined4 *param_5)

{
  bool bVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_158 [4];
  char *local_154;
  int local_150;
  int iStack_14c;
  char **local_148;
  char **local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  int *local_134;
  char *local_128 [64];
  char *pcStack_28;

  pcVar6 = (code *)*param_5;
  puVar4 = *(undefined4 **)(pcVar6 + 0x14);
  local_13c = 0;
  uStack_138 = 1;
  local_140 = 1;
  local_134 = param_4;
  if (puVar4 == (undefined4 *)0x0) {
    if (pcVar6 == FUN_41e60228) {
      puVar4 = &DAT_41e60e08;
    }
    else {
      FUN_41dd7ad8(pcVar6);
      puVar4 = *(undefined4 **)(pcVar6 + 0x14);
    }
  }
  piVar7 = (int *)*puVar4;
  pcVar6 = (code *)piVar7[5];
  if (*piVar7 != 0) {
    pcVar6 = (code *)((uint)pcVar6 ^ __pointer_chk_guard);
  }
  if (param_1 == (char **)0x0) {
    pcVar8 = (char *)*param_2;
    local_154 = pcVar8;
    sVar2 = strlen(pcVar8);
    local_150 = *local_134;
    iStack_14c = local_134[1];
    local_144 = &pcStack_28;
    local_134 = &local_150;
    iVar5 = 0;
    do {
      local_148 = local_128;
      _dl_mcount_wrapper_check(pcVar6);
      uVar3 = (*pcVar6)(piVar7,&local_148,&local_154,pcVar8 + sVar2 + 1,0,auStack_158,0,1);
      iVar5 = iVar5 + ((int)local_148 - (int)local_128 >> 2);
    } while (uVar3 == 5);
    if (((uVar3 & 0xfffffffb) == 0) && (iVar5 = iVar5 + -1, local_148[-1] != (char *)0x0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("((wchar_t *) data.__outbuf)[-1] == L\'\\0\'","mbsrtowcs_l.c",0x5e,
                    "__mbsrtowcs_l");
    }
LAB_41dd7f46:
    bVar1 = uVar3 == 0 || uVar3 - 4 < 4;
  }
  else {
    local_128[0] = (char *)*param_2;
    local_144 = param_1 + param_3;
    if (param_3 == 0) {
      return 0;
    }
    local_148 = param_1;
    do {
      pcVar8 = local_128[0];
      sVar2 = strnlen(local_128[0],param_3);
      _dl_mcount_wrapper_check(pcVar6);
      uVar3 = (*pcVar6)(piVar7,&local_148,local_128,pcVar8 + sVar2 + 1,0,auStack_158,0,1);
      if (((uVar3 != 4 && uVar3 != 7) || (local_128[0] != pcVar8 + sVar2 + 1)) ||
         (local_128[0][-1] == '\0')) break;
      param_3 = (int)local_144 - (int)local_148 >> 2;
    } while (param_3 != 0);
    iVar5 = (int)local_148 - (int)param_1 >> 2;
    *param_2 = local_128[0];
    if ((uVar3 & 0xfffffffb) != 0) {
      if (3 < uVar3 - 4) goto LAB_41dd7e9a;
      goto LAB_41dd7eba;
    }
    if (*(int *)((int)param_1 + ((int)local_148 - (int)param_1) + -4) != 0) goto LAB_41dd7f46;
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result > 0","mbsrtowcs_l.c",0x8d,"__mbsrtowcs_l");
    }
    if (*local_134 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("__mbsinit (data.__statep)","mbsrtowcs_l.c",0x8e,"__mbsrtowcs_l");
    }
    iVar5 = iVar5 + -1;
    bVar1 = uVar3 == 0 || uVar3 - 4 < 4;
    *param_2 = 0;
  }
  if (!bVar1) {
LAB_41dd7e9a:
                    /* WARNING: Subroutine does not return */
    __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                  ,"mbsrtowcs_l.c",0x96,"__mbsrtowcs_l");
  }
LAB_41dd7eba:
  if ((uVar3 < 8) && ((int)((0xb1U >> (uVar3 & 0xff)) << 0x1f) < 0)) {
    return iVar5;
  }
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar5) = 0x54;
  return -1;
}
