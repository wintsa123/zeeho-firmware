// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ec41c、chmod、lchown、FUN_000204c8，使用字符串 "Cannot stat the OSU directory %s"，根据条件分支处理。
// 名称：FUN_000621b8
// 地址：0x621b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000621b8(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_68 [16];
  __mode_t local_58;
  __uid_t local_50;
  __gid_t _Stack_4c;

  iVar1 = FUN_000ec41c(param_1,auStack_68);
  if (iVar1 < 0) {
    pcVar2 = "Cannot stat the OSU directory %s";
    param_2 = param_1;
  }
  else {
    iVar1 = chmod(param_2,local_58);
    if (iVar1 < 0) {
      pcVar2 = "Cannot change the permissions for %s";
    }
    else {
      iVar1 = lchown(param_2,local_50,_Stack_4c);
      if (-1 < iVar1) {
        return;
      }
      pcVar2 = "Cannot change the ownership for %s";
    }
  }
  FUN_000204c8(4,pcVar2,param_2);
  return;
}
