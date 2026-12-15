// 功能：调用 strcmp 比较两个字符串。
// 名称：FUN_0000bf3c
// 地址：0xbf3c
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

int FUN_0000bf3c(undefined4 param_1,undefined4 param_2)

{
  char *__s1;
  char *__s2;
  int iVar1;

  __s1 = (char *)g_utf8_collate_key_for_filename(param_1,0xffffffff);
  __s2 = (char *)g_utf8_collate_key_for_filename(param_2,0xffffffff);
  iVar1 = strcmp(__s1,__s2);
  g_free(__s1);
  g_free(__s2);
  return iVar1;
}
