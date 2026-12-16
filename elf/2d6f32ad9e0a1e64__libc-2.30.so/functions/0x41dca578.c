// 功能：实现 strsignal：处理相关业务逻辑；调用 __libc_current_sigrtmin、__libc_current_sigrtmax_private、dcgettext、malloc、snprintf，使用字符串 "Unknown signal %d"，并访问全局量 DAT_41e6467c，根据条件分支处理。
// 名称：strsignal
// 地址：0x41dca578
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strsignal(int __sig)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char extraout_r3;
  char cVar4;
  char extraout_r3_00;

  if (DAT_41e6467c == 0) {
    if (DAT_41e62f58 == 0) {
      DAT_41e62eec = &DAT_41e62ef0;
      DAT_41e62f58 = 2;
    }
  }
  else {
    (*(code *)(DAT_41e64644 ^ __pointer_chk_guard))(&DAT_41e62f58,&LAB_41dca4dc_1);
  }
  iVar1 = __libc_current_sigrtmin();
  if ((((__sig < iVar1) || (iVar1 = __libc_current_sigrtmax_private(), iVar1 < __sig)) &&
      ((uint)__sig < 0x41)) && (*(int *)(sys_siglist + __sig * 4) != 0)) {
    pcVar2 = (char *)dcgettext(&_libc_intl_domainname,*(int *)(sys_siglist + __sig * 4),5);
    return pcVar2;
  }
  pcVar2 = DAT_41e62eec;
  if ((DAT_41e62eec == (char *)0x0) &&
     ((DAT_41e6467c == 0 ||
      (pcVar2 = (char *)(*(code *)(DAT_41e64658 ^ __pointer_chk_guard))(DAT_41e62f54),
      pcVar2 == (char *)0x0)))) {
    pcVar2 = malloc(100);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = &DAT_41e62ef0;
    }
    else if (DAT_41e6467c != 0) {
      (*(code *)(DAT_41e6465c ^ __pointer_chk_guard))(DAT_41e62f54,pcVar2);
    }
  }
  iVar1 = __libc_current_sigrtmin();
  if ((__sig < iVar1) || (iVar1 = __libc_current_sigrtmax_private(), iVar1 < __sig)) {
    pcVar3 = (char *)dcgettext(&_libc_intl_domainname,"Unknown signal %d",5);
    iVar1 = snprintf(pcVar2,99,pcVar3,__sig);
    cVar4 = extraout_r3;
  }
  else {
    pcVar3 = (char *)dcgettext(&_libc_intl_domainname,"Real-time signal %d",5);
    iVar1 = __libc_current_sigrtmin();
    iVar1 = snprintf(pcVar2,99,pcVar3,__sig - iVar1);
    cVar4 = extraout_r3_00;
  }
  if (iVar1 < 100) {
    cVar4 = '\0';
  }
  if (iVar1 < 100) {
    pcVar2[iVar1] = cVar4;
  }
  else {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}
