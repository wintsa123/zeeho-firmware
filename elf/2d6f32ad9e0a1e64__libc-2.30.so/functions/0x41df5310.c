// 功能：实现 regerror：中止执行流程或报告断言失败；调用 abort、dcgettext、strlen、memcpy，使用字符串 "Success"，并访问全局量 DAT_41e3fc74，根据条件分支处理。
// 名称：regerror
// 地址：0x41df5310
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t regerror(int __errcode,regex_t *__preg,char *__errbuf,size_t __errbuf_size)

{
  char *__s;
  size_t sVar1;
  char extraout_r3;
  char cVar2;
  uint uVar3;

  if (0x10 < (uint)__errcode) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s = (char *)dcgettext(&_libc_intl_domainname,"Success" + *(int *)(&DAT_41e3fc74 + __errcode * 4)
                          ,5,*(int *)(&DAT_41e3fc74 + __errcode * 4),__errbuf_size);
  sVar1 = strlen(__s);
  uVar3 = sVar1 + 1;
  if (__errbuf_size != 0) {
    if (__errbuf_size < uVar3) {
      cVar2 = '\0';
      sVar1 = __errbuf_size - 1;
    }
    else {
      sVar1 = uVar3;
      cVar2 = extraout_r3;
    }
    if (__errbuf_size < uVar3) {
      __errbuf[sVar1] = cVar2;
    }
    memcpy(__errbuf,__s,sVar1);
  }
  return uVar3;
}
