// 功能：获取日志主题名称：通过编号查找主题条目，查不到返回常量字符串 Unknown，查到则返回条目中偏移 4 处的名称指针。
// 名称：aws_log_subject_name
// 地址：0x569afc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_log_subject_name(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_00569a98(param_1);
  if (iVar1 == 0) {
    pcVar2 = "Unknown";
  }
  else {
    pcVar2 = *(char **)(iVar1 + 4);
  }
  return pcVar2;
}
