// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read、__errno_location、FUN_00031f58、FUN_00024214、pipe，使用字符串 "org.freedesktop.DBus.Error.Spawn.Failed"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000370d8
// 地址：0x370d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000370d8(int param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int *piVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  size_t __nbytes;
  uint uVar4;

  __nbytes = 4;
  uVar4 = 0;
  while( true ) {
    while( true ) {
      sVar2 = read(param_1,(void *)(param_2 + uVar4),__nbytes);
      if (-1 < sVar2) break;
      piVar1 = __errno_location();
      if (*piVar1 != 4) {
        uVar3 = FUN_00031f58();
        FUN_00024214(param_4,"org.freedesktop.DBus.Error.Spawn.Failed",
                     "Failed to read from child pipe (%s)",uVar3);
        *param_3 = uVar4 >> 2;
        return 1;
      }
    }
    if (sVar2 == 0) break;
    uVar4 = uVar4 + sVar2;
    __nbytes = 4 - uVar4;
    if (__nbytes == 0) {
      *param_3 = 1;
      return 0;
    }
  }
  *param_3 = uVar4 >> 2;
  return 2;
}
