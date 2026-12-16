// 功能：构造电话本数据库文件路径：以配置目录加设备地址建目录，并拼出 phonebook.db 文件路径。
// 名称：FUN_00052b70
// 地址：0x52b70
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00052b70(undefined4 param_1)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;

  pcVar1 = (char *)get_global_config(1);
  strcpy(&DAT_00159820,pcVar1);
  sVar2 = strlen(&DAT_00159820);
  *(undefined4 *)(&DAT_00159820 + sVar2) = 0x2d4250;
  pcVar1 = (char *)bd_addr_to_str(param_1);
  strcat(&DAT_00159820,pcVar1);
  iVar3 = access(&DAT_00159820,4);
  if (iVar3 != 0) {
    mkdir(&DAT_00159820,0x1ff);
  }
  sVar2 = strlen(&DAT_00159820);
  builtin_strncpy(&DAT_00159820 + sVar2,"/pho",4);
  builtin_strncpy(&DAT_00159824 + sVar2,"nebo",4);
  builtin_strncpy(&DAT_00159828 + sVar2,"ok.d",4);
  (&DAT_0015982c + sVar2)[0] = 'b';
  (&DAT_0015982c + sVar2)[1] = '\0';
  return;
}
