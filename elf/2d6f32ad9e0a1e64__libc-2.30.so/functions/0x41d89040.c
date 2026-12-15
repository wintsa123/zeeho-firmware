// 功能：实现 iconv：中止执行流程或报告断言失败；调用 FUN_41d89544、__assert_fail、coprocessor_movefromRt，使用字符串 "!"Nothing like this should happen""，并访问全局量 LAB_41d890a0，按多分支选择处理路径。
// 名称：iconv
// 地址：0x41d89040
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t iconv(iconv_t __cd,char **__inbuf,size_t *__inbytesleft,char **__outbuf,
            size_t *__outbytesleft)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  size_t local_24 [2];

  if (__outbuf == (char **)0x0) {
    if ((__inbuf != (char **)0x0) && (pcVar3 = *__inbuf, pcVar3 != (char *)0x0)) {
      uVar1 = FUN_41d89544(__cd,__inbuf,pcVar3 + *__inbytesleft,0,_GLIBC_2_30 + *__outbytesleft,
                           local_24);
      *__inbytesleft = *__inbytesleft - ((int)*__inbuf - (int)pcVar3);
      goto LAB_41d890a0;
    }
LAB_41d89108:
    uVar1 = FUN_41d89544(__cd,0,0,0,0,local_24);
  }
  else {
    pcVar3 = *__outbuf;
    if ((__inbuf == (char **)0x0) || (pcVar4 = *__inbuf, pcVar4 == (char *)0x0)) {
      if (pcVar3 == (char *)0x0) goto LAB_41d89108;
      uVar1 = FUN_41d89544(__cd,0,0,__outbuf,pcVar3 + *__outbytesleft,local_24);
    }
    else {
      uVar1 = FUN_41d89544(__cd,__inbuf,pcVar4 + *__inbytesleft,__outbuf,pcVar3 + *__outbytesleft,
                           local_24);
      *__inbytesleft = *__inbytesleft - ((int)*__inbuf - (int)pcVar4);
      if (pcVar3 == (char *)0x0) goto LAB_41d890a0;
    }
    *__outbytesleft = *__outbytesleft - ((int)*__outbuf - (int)pcVar3);
  }
LAB_41d890a0:
  switch(uVar1) {
  case 0:
  case 4:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("!\"Nothing like this should happen\"","iconv.c",0x5b,"iconv");
  case 5:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_24[0] = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 7;
    break;
  case 6:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_24[0] = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x54;
    break;
  case 7:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_24[0] = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    break;
  case 8:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_24[0] = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 9;
  }
  return local_24[0];
}
