// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_00024214、FUN_00030994、FUN_00030b60、FUN_00037f7c，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_0002c6ac，根据条件分支处理。
// 名称：FUN_0002c604
// 地址：0x2c604
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002c604(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  iVar1 = FUN_0003096c(auStack_38);
  if (iVar1 == 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory");
    return 0;
  }
  FUN_00030994(auStack_28,param_1);
  if (param_2 == 0) {
    iVar1 = FUN_00030b60(auStack_38,"unix:path=");
    if ((iVar1 != 0) && (iVar1 = FUN_00037f7c(auStack_38,auStack_28), iVar1 != 0)) {
      iVar1 = FUN_0002f548(param_1);
      iVar2 = iVar1;
joined_r0x0002c69e:
      if (iVar2 != 0) {
        local_3c = FUN_0003297c(param_1,param_2,param_3);
        if (-1 < local_3c) {
          iVar2 = FUN_0002c1d4(&local_3c,1,auStack_38,0);
          if (iVar2 != 0) {
            if (iVar1 != 0) {
              FUN_0002c600(iVar2,iVar1);
            }
            FUN_000309b0(auStack_38);
            return iVar2;
          }
          FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
          thunk_FUN_00032730(local_3c,0);
        }
        FUN_000305a8(iVar1);
        goto LAB_0002c6ac;
      }
    }
  }
  else {
    iVar1 = FUN_00030b60(auStack_38,"unix:abstract=");
    if (iVar1 != 0) {
      iVar2 = FUN_00037f7c(auStack_38,auStack_28);
      iVar1 = 0;
      goto joined_r0x0002c69e;
    }
  }
  FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
LAB_0002c6ac:
  FUN_000309b0(auStack_38);
  return 0;
}
