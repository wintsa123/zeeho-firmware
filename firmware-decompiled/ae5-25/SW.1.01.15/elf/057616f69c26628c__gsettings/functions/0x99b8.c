// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettext、g_printerr、g_str_has_suffix、slash、strstr，使用字符串 "Empty path given. "，并访问全局量 DAT_0000c7f8，根据条件分支处理。
// 名称：FUN_000099b8
// 地址：0x99b8
// 组件：gsettings
// 反编译器：Ghidra 12.2

undefined4 FUN_000099b8(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  if (*param_1 == '\0') {
    uVar1 = gettext("Empty path given.\n");
    g_printerr(uVar1);
    uVar1 = 0;
  }
  else if (*param_1 == '/') {
    iVar2 = g_str_has_suffix(param_1,&DAT_0000c7f8);
    if (iVar2 == 0) {
      uVar1 = gettext("Path must end with a slash (/)\n");
      g_printerr(uVar1);
      uVar1 = 0;
    }
    else {
      pcVar3 = strstr(param_1,"//");
      if (pcVar3 == (char *)0x0) {
        uVar1 = 1;
      }
      else {
        uVar1 = gettext("Path must not contain two adjacent slashes (//)\n");
        g_printerr(uVar1);
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = gettext("Path must begin with a slash (/)\n");
    g_printerr(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
