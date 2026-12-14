// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032b90、__xstat64，使用字符串 "LIBMOUNT_UTAB"，根据条件分支处理，返回处理结果。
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
