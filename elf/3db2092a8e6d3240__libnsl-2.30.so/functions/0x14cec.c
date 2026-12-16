// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __dcgettext、fputs，使用字符串 "BOGUS OBJECT "，按多分支选择处理路径。
// 名称：FUN_00014cec
// 地址：0x14cec
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00014cec(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "BOGUS OBJECT\n";
    break;
  case 1:
    pcVar1 = "NO OBJECT\n";
    break;
  case 2:
    pcVar1 = "DIRECTORY\n";
    break;
  case 3:
    pcVar1 = "GROUP\n";
    break;
  case 4:
    pcVar1 = "TABLE\n";
    break;
  case 5:
    pcVar1 = "ENTRY\n";
    break;
  case 6:
    pcVar1 = "LINK\n";
    break;
  case 7:
    pcVar1 = "PRIVATE\n";
    break;
  default:
    pcVar1 = "(Unknown object)\n";
  }
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
  fputs(pcVar1,stdout);
  return;
}
