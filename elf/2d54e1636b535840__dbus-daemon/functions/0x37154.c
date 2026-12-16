// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000370d8、FUN_0002f488、FUN_00023fb4、read、__errno_location，使用字符串 "Failed to read data from fd %d: %s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00037154
// 地址：0x37154
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00037154(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t __nbytes;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  uint local_28;
  undefined4 uStack_24;

  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  iVar1 = FUN_000370d8(param_2,&local_3c,&local_38,&local_30);
  if (iVar1 == 1) {
    FUN_0002f488("Failed to read data from fd %d: %s\n",param_2,uStack_2c);
    FUN_00023fb4(&local_30);
    return 1;
  }
  if ((iVar1 != 2) && (local_38 == 1)) {
    if (local_3c < 3) {
      if (-1 < local_3c) {
        iVar1 = FUN_000370d8(param_2,&local_34,&local_38,&local_30);
        if (iVar1 == 1) {
          FUN_0002f488("Failed to read arg from fd %d: %s\n",param_2,uStack_2c);
          FUN_00023fb4(&local_30);
          return 1;
        }
        if (iVar1 == 2) {
          return 2;
        }
        if (local_38 != 1) {
          return iVar1;
        }
        if (local_3c == 0) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
          *(undefined4 *)(param_1 + 0x30) = local_34;
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
          return iVar1;
        }
        if (local_3c == 1) {
          *(undefined4 *)(param_1 + 0x2c) = local_34;
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 2;
          return iVar1;
        }
        if (local_3c == 2) {
          *(undefined4 *)(param_1 + 0x2c) = local_34;
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 4;
          return iVar1;
        }
        return iVar1;
      }
    }
    else if (local_3c == 3) {
      __nbytes = 4;
      iVar1 = 0;
      local_34 = 0xffffffff;
      do {
        while( true ) {
          sVar3 = read(param_2,(void *)((int)&local_34 + iVar1),__nbytes);
          if (-1 < sVar3) break;
          piVar2 = __errno_location();
          if (*piVar2 != 4) {
            uVar4 = FUN_00031f58();
            FUN_00024214(&local_30,"org.freedesktop.DBus.Error.Spawn.Failed",
                         "Failed to read from child pipe (%s)",uVar4);
            FUN_0002f488("Failed to read PID from fd %d: %s\n",param_2,uStack_2c);
            FUN_00023fb4(&local_30);
            return 1;
          }
        }
        if (sVar3 == 0) {
          return 2;
        }
        iVar1 = iVar1 + sVar3;
        __nbytes = 4 - iVar1;
      } while (__nbytes != 0);
      *(undefined4 *)(param_1 + 0x14) = local_34;
      return 0;
    }
    FUN_0002f488("Unknown message received from babysitter process\n");
  }
  return iVar1;
}
