// 功能：实现 mbrtowc：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_41dd7ad8、CARRY4、_dl_mcount_wrapper_check、__assert_fail，使用字符串 "status == __GCONV_OK || status == __GCONV_EMP…"，并访问全局量 DAT_41e62fa8，根据条件分支处理。
// 名称：mbrtowc
// 地址：0x41dd0834
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t mbrtowc(wchar_t *__pwc,char *__s,size_t __n,mbstate_t *__p)

{
  uint uVar1;
  size_t sVar2;
  char *pcVar3;
  wchar_t *pwVar4;
  code *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  wchar_t wStack_4c;
  undefined1 auStack_48 [4];
  char *local_44;
  wchar_t *local_40;
  wchar_t *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  mbstate_t *local_2c;

  pwVar4 = &wStack_4c;
  if (__pwc != (wchar_t *)0x0) {
    pwVar4 = __pwc;
  }
  local_38 = 1;
  local_34 = 0;
  uStack_30 = 1;
  if (__p == (mbstate_t *)0x0) {
    __p = (mbstate_t *)&DAT_41e62fa8;
  }
  if (__s == (char *)0x0) {
    pwVar4 = &wStack_4c;
    __n = 1;
    __s = "";
LAB_41dd0862:
    local_3c = pwVar4 + 1;
    puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar5 = *(code **)*puVar6;
    piVar7 = *(int **)(pcVar5 + 0x14);
    local_40 = pwVar4;
    local_2c = __p;
    if (piVar7 == (int *)0x0) {
      if (pcVar5 == FUN_41e60228) {
        piVar7 = &DAT_41e60e08;
      }
      else {
        FUN_41dd7ad8(pcVar5);
        piVar7 = *(int **)(pcVar5 + 0x14);
      }
    }
    pcVar3 = __s + __n;
    if (CARRY4((uint)__s,__n)) {
      if (__s == (char *)0xffffffff) goto LAB_41dd08d0;
      pcVar3 = (char *)0xffffffff;
    }
    pcVar5 = (code *)((int *)*piVar7)[5];
    if (*(int *)*piVar7 != 0) {
      pcVar5 = (code *)((uint)pcVar5 ^ __pointer_chk_guard);
    }
    local_44 = __s;
    _dl_mcount_wrapper_check(pcVar5);
    uVar1 = (*pcVar5)(*piVar7,&local_40,&local_44,pcVar3,0,auStack_48,0,1);
    if ((uVar1 & 0xfffffffb) != 0) {
      if (2 < uVar1 - 5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                      ,"mbrtowc.c",0x5d,"__mbrtowc");
      }
      if (uVar1 != 5) {
        if (uVar1 != 7) {
LAB_41dd08d0:
          puVar6[2] = 0x54;
          return 0xffffffff;
        }
        goto LAB_41dd0908;
      }
    }
    if ((local_40 == pwVar4) || (*pwVar4 != L'\0')) {
      return (int)local_44 - (int)__s;
    }
    sVar2 = 0;
    if (local_2c->__count != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("__mbsinit (data.__statep)","mbrtowc.c",0x69,"__mbrtowc");
    }
  }
  else {
    if (__n != 0) goto LAB_41dd0862;
LAB_41dd0908:
    sVar2 = 0xfffffffe;
  }
  return sVar2;
}
