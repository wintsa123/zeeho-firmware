// 功能：实现 mbsnrtowcs：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、strnlen、FUN_41dd7ad8、_dl_mcount_wrapper_check、__assert_fail，使用字符串 "status == __GCONV_OK || status == __GCONV_EMP…"，并访问全局量 DAT_41e62fc8，根据条件分支处理。
// 名称：mbsnrtowcs
// 地址：0x41dd0d10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t mbsnrtowcs(wchar_t *__dst,char **__src,size_t __nmc,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_158 [4];
  char *local_154;
  mbstate_t local_150;
  wchar_t *local_148;
  wchar_t *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  mbstate_t *local_134;
  wchar_t awStack_128 [64];
  wchar_t wStack_28;

  local_13c = 0;
  uStack_138 = 1;
  local_140 = 1;
  if (__ps == (mbstate_t *)0x0) {
    __ps = (mbstate_t *)&DAT_41e62fc8;
  }
  if (__nmc == 0) {
    return 0;
  }
  pcVar5 = *__src;
  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_134 = __ps;
  sVar1 = strnlen(pcVar5,__nmc - 1);
  pcVar5 = pcVar5 + sVar1 + 1;
  pcVar6 = *(code **)*puVar3;
  puVar4 = *(undefined4 **)(pcVar6 + 0x14);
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
  if (__dst == (wchar_t *)0x0) {
    local_154 = *__src;
    local_150.__count = local_134->__count;
    local_150.__value.__wch = (local_134->__value).__wch;
    local_144 = &wStack_28;
    local_134 = &local_150;
    sVar1 = 0;
    do {
      local_148 = awStack_128;
      _dl_mcount_wrapper_check(pcVar6);
      uVar2 = (*pcVar6)(piVar7,&local_148,&local_154,pcVar5,0,auStack_158,0,1);
      sVar1 = sVar1 + ((int)local_148 - (int)awStack_128 >> 2);
    } while (uVar2 == 5);
    if ((uVar2 & 0xfffffffb) != 0) goto LAB_41dd0e32;
    if (local_148[-1] != L'\0') goto LAB_41dd0e38;
  }
  else {
    local_144 = __dst + __len;
    local_148 = __dst;
    _dl_mcount_wrapper_check(pcVar6);
    uVar2 = (*pcVar6)(piVar7,&local_148,__src,pcVar5,0,auStack_158,0,1);
    sVar1 = (int)local_148 - (int)__dst >> 2;
    if ((uVar2 & 0xfffffffb) != 0) {
LAB_41dd0e32:
      if (2 < uVar2 - 5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                      ,"mbsnrtowcs.c",0x81,"__mbsnrtowcs");
      }
      goto LAB_41dd0e38;
    }
    if (sVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result > 0","mbsnrtowcs.c",0x76,"__mbsnrtowcs");
    }
    if (*(int *)((int)__dst + ((int)local_148 - (int)__dst) + -4) != 0) goto LAB_41dd0e38;
    if (local_134->__count != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("__mbsinit (data.__statep)","mbsnrtowcs.c",0x79,"__mbsnrtowcs");
    }
    *__src = (char *)0x0;
  }
  sVar1 = sVar1 - 1;
LAB_41dd0e38:
  if (-1 < (int)((0xb1U >> (uVar2 & 0xff)) << 0x1f)) {
    sVar1 = 0xffffffff;
    puVar3[2] = 0x54;
  }
  return sVar1;
}
