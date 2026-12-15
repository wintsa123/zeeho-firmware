// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、__errno_location、FUN_00034e20、FUN_00031f58、FUN_00024214，使用字符串 "Failed to open "%s": %s"，并访问全局量 DAT_0005935c，根据条件分支处理。
// 名称：FUN_000360e0
// 地址：0x360e0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000360e0(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  FILE *__stream;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *__file;
  undefined1 auStack_30 [4];
  int local_2c;

  if (param_1 != (undefined4 *)0x0) {
    __file = (char *)*param_1;
    iVar1 = open(__file,0xc1,0x1a4);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      uVar3 = FUN_00034e20(*piVar2);
      uVar4 = FUN_00031f58(*piVar2);
      FUN_00024214(param_4,uVar3,"Failed to open \"%s\": %s",__file,uVar4);
      return 0;
    }
    __stream = fdopen(iVar1,"w");
    if (__stream == (FILE *)0x0) {
      piVar2 = __errno_location();
      uVar3 = FUN_00034e20(*piVar2);
      uVar4 = FUN_00031f58(*piVar2);
      FUN_00024214(param_4,uVar3,"Failed to fdopen fd %d: %s",iVar1,uVar4);
      FUN_00032730(iVar1,0);
      return 0;
    }
    iVar1 = fprintf(__stream,"%lu\n",param_3);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      uVar3 = FUN_00034e20(*piVar2);
      uVar4 = FUN_00031f58(*piVar2);
      FUN_00024214(param_4,uVar3,"Failed to write to \"%s\": %s",__file,uVar4);
      fclose(__stream);
      return 0;
    }
    iVar1 = fclose(__stream);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      uVar3 = FUN_00034e20(*piVar2);
      uVar4 = FUN_00031f58(*piVar2);
      FUN_00024214(param_4,uVar3,"Failed to close \"%s\": %s",__file,uVar4);
      return 0;
    }
  }
  if ((param_2 != 0) && (iVar1 = FUN_00030778(param_2), iVar1 != 0)) {
    iVar1 = FUN_0003096c(auStack_30);
    if (iVar1 == 0) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
      return 0;
    }
    iVar1 = FUN_00034c80(auStack_30,param_3);
    if ((iVar1 == 0) || (iVar1 = FUN_00030b60(auStack_30,"\n"), iVar1 == 0)) {
      FUN_000309b0(auStack_30);
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
      return 0;
    }
    iVar1 = FUN_00031a78(param_2,auStack_30,0,local_2c,param_4);
    if (local_2c != iVar1) {
      if ((param_4 != 0) && (iVar1 = FUN_000240bc(param_4), iVar1 == 0)) {
        FUN_00024214(param_4,"org.freedesktop.DBus.Error.Failed",
                     "Printing message bus PID: did not write enough bytes\n");
      }
      FUN_000309b0(auStack_30);
      return 0;
    }
    FUN_000309b0(auStack_30);
  }
  return 1;
}
