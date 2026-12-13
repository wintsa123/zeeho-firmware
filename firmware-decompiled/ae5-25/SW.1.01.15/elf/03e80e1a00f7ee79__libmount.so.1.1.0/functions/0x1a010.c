// 功能：功能未能确认；可见对 mnt_resolve_path、strdup 的调用。
// 名称：mnt_pretty_path
// 地址：0x1a010
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * mnt_pretty_path(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_1d0 [444];

  pcVar1 = (char *)mnt_resolve_path();
  if (pcVar1 == (char *)0x0) {
    pcVar1 = strdup("none");
    return pcVar1;
  }
  iVar2 = strncmp(pcVar1,"/dev/loop",9);
  if (((iVar2 == 0) && (iVar2 = FUN_00039438(auStack_1d0,0), iVar2 == 0)) &&
     (iVar2 = FUN_000392c0(auStack_1d0,pcVar1), iVar2 == 0)) {
    iVar2 = FUN_0003a78c(auStack_1d0);
    if ((iVar2 != 0) && (pcVar3 = (char *)FUN_00039ba0(auStack_1d0), pcVar3 != (char *)0x0)) {
      FUN_00039994(auStack_1d0);
      if (param_2 == 0) {
        free(pcVar1);
        return pcVar3;
      }
      return pcVar3;
    }
    FUN_00039994(auStack_1d0);
  }
  if (param_2 != 0) {
    pcVar1 = strdup(pcVar1);
  }
  return pcVar1;
}
