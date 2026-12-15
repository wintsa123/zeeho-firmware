// 功能：实现 wcrtomb：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_41dd7ad8、_dl_mcount_wrapper_check、__assert_fail，使用字符串 "status == __GCONV_OK || status == __GCONV_EMP…"，并访问全局量 DAT_41e62fb0，根据条件分支处理。
// 名称：wcrtomb
// 地址：0x41dd09a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcrtomb(char *__s,wchar_t __wc,mbstate_t *__ps)

{
  char *pcVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  wchar_t local_54;
  undefined1 auStack_50 [4];
  wchar_t *local_4c;
  char acStack_48 [16];
  char *local_38;
  char *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  mbstate_t *local_24;

  local_2c = 0;
  local_28 = 1;
  local_30 = 1;
  if (__ps == (mbstate_t *)0x0) {
    __ps = (mbstate_t *)&DAT_41e62fb0;
  }
  local_54 = __wc;
  if (__s == (char *)0x0) {
    __s = acStack_48;
    local_54 = L'\0';
  }
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pcVar3 = *(code **)*puVar5;
  puVar4 = *(undefined4 **)(pcVar3 + 0x14);
  local_34 = __s + *(int *)(pcVar3 + 0x58);
  local_38 = __s;
  local_24 = __ps;
  if (puVar4 == (undefined4 *)0x0) {
    if (pcVar3 == FUN_41e60228) {
      puVar4 = &DAT_41e60e08;
    }
    else {
      FUN_41dd7ad8(pcVar3);
      puVar4 = *(undefined4 **)(pcVar3 + 0x14);
    }
  }
  pcVar3 = (code *)((int *)puVar4[2])[5];
  if (*(int *)puVar4[2] != 0) {
    pcVar3 = (code *)((uint)pcVar3 ^ __pointer_chk_guard);
  }
  if (local_54 == L'\0') {
    _dl_mcount_wrapper_check(pcVar3);
    uVar2 = (*pcVar3)(puVar4[2],&local_38,0,0,0,auStack_50,1,1);
    if ((uVar2 & 0xfffffffb) == 0) {
      pcVar1 = local_38 + 1;
      *local_38 = '\0';
      local_38 = pcVar1;
      goto LAB_41dd0a66;
    }
  }
  else {
    local_4c = &local_54;
    _dl_mcount_wrapper_check(pcVar3);
    uVar2 = (*pcVar3)(puVar4[2],&local_38,&local_4c,local_4c + 1,0,auStack_50,0,1);
    if ((uVar2 & 0xfffffffb) == 0) goto LAB_41dd0a66;
  }
  if (2 < uVar2 - 5) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                  ,"wcrtomb.c",0x62,"__wcrtomb");
  }
  if (uVar2 != 5) {
    puVar5[2] = 0x54;
    return 0xffffffff;
  }
LAB_41dd0a66:
  return (int)local_38 - (int)__s;
}
