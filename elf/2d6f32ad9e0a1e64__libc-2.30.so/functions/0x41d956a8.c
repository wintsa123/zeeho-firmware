// 功能：实现 textdomain：处理相关业务逻辑；调用 strcmp、strdup、free，使用字符串 "messages"，并访问全局量 DAT_41e619a8，根据条件分支处理。
// 名称：textdomain
// 地址：0x41d956a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * textdomain(char *param_1)

{
  char *__s2;
  int iVar1;
  char *pcVar2;

  if (param_1 == (char *)0x0) {
    return DAT_41e619a8;
  }
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e62484);
  }
  __s2 = DAT_41e619a8;
  if ((*param_1 == '\0') || (iVar1 = strcmp(param_1,"messages"), iVar1 == 0)) {
    DAT_41e619a8 = "messages";
  }
  else {
    iVar1 = strcmp(param_1,__s2);
    if (iVar1 == 0) {
      _nl_msg_cat_cntr = _nl_msg_cat_cntr + 1;
      pcVar2 = __s2;
      goto LAB_41d956fe;
    }
    pcVar2 = strdup(param_1);
    if (pcVar2 == (char *)0x0) goto LAB_41d956fe;
    DAT_41e619a8 = pcVar2;
  }
  pcVar2 = DAT_41e619a8;
  _nl_msg_cat_cntr = _nl_msg_cat_cntr + 1;
  if (__s2 != "messages" && __s2 != DAT_41e619a8) {
    free(__s2);
  }
LAB_41d956fe:
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62484);
  }
  return pcVar2;
}
