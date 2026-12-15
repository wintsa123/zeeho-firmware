// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_0002410c、FUN_000309b0、FUN_00030c6c、open，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_0005935c，根据条件分支处理。
// 名称：FUN_000369f4
// 地址：0x369f4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000369f4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  char *local_48 [4];
  int local_38;
  int iStack_34;

  iVar1 = FUN_0003096c(local_48);
  if (iVar1 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    return 0;
  }
  iVar1 = FUN_0003096c(&local_38);
  if (iVar1 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    FUN_000309b0(local_48);
    return 0;
  }
  iVar1 = FUN_00030c6c(local_48,"/proc/%ld/cmdline",param_1);
  if (iVar1 != 0) {
    iVar1 = open(local_48[0],0);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      uVar4 = FUN_00034e20(*piVar3);
      uVar5 = FUN_00031f58(*piVar3);
      FUN_00024214(param_4,uVar4,"Failed to open \"%s\": %s",local_48[0],uVar5);
      goto LAB_00036ae8;
    }
    iVar2 = FUN_00031c7c(iVar1,&local_38,param_3);
    if (iVar2 == 0) {
      piVar3 = __errno_location();
      uVar4 = FUN_00034e20(*piVar3);
      uVar5 = FUN_00031f58(*piVar3);
      FUN_00024214(param_4,uVar4,"Failed to read from \"%s\": %s",local_48[0],uVar5);
      FUN_00032730(iVar1,0);
      goto LAB_00036ae8;
    }
    iVar1 = FUN_00032730(iVar1,param_4);
    if (iVar1 == 0) goto LAB_00036ae8;
    if (0 < iStack_34) {
      pbVar6 = (byte *)(local_38 + -1);
      do {
        pbVar6 = pbVar6 + 1;
        if (*pbVar6 == 0) {
          *pbVar6 = 0x20;
        }
        else if (0x5f < *pbVar6 - 0x20) {
          *pbVar6 = 0x3f;
        }
      } while (pbVar6 != (byte *)(iStack_34 + local_38 + -1));
    }
    iVar1 = FUN_00030ce8(&local_38,0,param_2,*(undefined4 *)(param_2 + 4));
    if (iVar1 != 0) {
      FUN_000309b0(&local_38);
      FUN_000309b0(local_48);
      return 1;
    }
  }
  FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
LAB_00036ae8:
  FUN_000309b0(&local_38);
  FUN_000309b0(local_48);
  return 0;
}
