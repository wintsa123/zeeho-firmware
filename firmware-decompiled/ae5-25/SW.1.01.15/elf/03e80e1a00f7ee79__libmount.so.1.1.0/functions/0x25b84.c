// 功能：功能未能确认；可见对 __xstat64 的调用。
// 名称：FUN_00025b84
// 地址：0x25b84
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00025b84(void)

{
  char *pcVar1;
  int iVar2;
  stat64 sStack_70;

  pcVar1 = (char *)FUN_00032b90("LIBMOUNT_UTAB");
  if (pcVar1 == (char *)0x0) {
    iVar2 = __xstat64(3,"/run",&sStack_70);
    if (iVar2 != 0) {
      return "/dev/.mount/utab";
    }
    pcVar1 = "/run/mount/utab";
  }
  return pcVar1;
}
