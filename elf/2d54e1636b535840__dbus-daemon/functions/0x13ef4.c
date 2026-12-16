// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003059c、FUN_0002410c、FUN_00013dbc、FUN_0002ee38、FUN_00037d38，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_00013d38_1，根据条件分支处理。
// 名称：FUN_00013ef4
// 地址：0x13ef4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int * FUN_00013ef4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  piVar2 = (int *)FUN_0003059c(0x20);
  if (piVar2 == (int *)0x0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
  }
  else {
    *piVar2 = 1;
    piVar2[4] = param_1;
    piVar2[5] = 0;
    iVar3 = FUN_00013dbc(piVar2,param_2,param_3,param_4);
    if (iVar3 != 0) {
      iVar3 = FUN_0002ee38(0,0,&LAB_00013d38_1);
      piVar2[2] = iVar3;
      if (iVar3 != 0) {
        iVar3 = FUN_0002ee38(0,0x305a9);
        piVar2[7] = iVar3;
        if ((iVar3 != 0) && (piVar4 = (int *)FUN_00037d38(), piVar4 != (int *)0x0)) {
          iVar3 = FUN_0003096c(auStack_38);
          if (iVar3 != 0) {
            iVar3 = FUN_0003096c(auStack_28);
            if (iVar3 != 0) {
              iVar3 = *piVar4;
              piVar1 = piVar4;
              do {
                if (iVar3 == 0) {
LAB_0001402e:
                  FUN_000309b0(auStack_38);
                  FUN_000309b0(auStack_28);
                  FUN_000305c4(piVar4);
                  return piVar2;
                }
                iVar3 = FUN_00030b60(auStack_38);
                if (iVar3 == 0) {
LAB_00013ff2:
                  if (*piVar1 != 0) {
                    FUN_000309b0(auStack_38);
                    FUN_000309b0(auStack_28);
                    FUN_000305c4(piVar4);
                    goto LAB_00014008;
                  }
                  goto LAB_0001402e;
                }
                iVar3 = FUN_00030f2c(auStack_38,0x3d,auStack_28);
                if (iVar3 != 0) {
                  iVar3 = FUN_00030a68(auStack_38,&local_40);
                  if (((iVar3 == 0) || (iVar3 = FUN_00030a68(auStack_28,&uStack_3c), iVar3 == 0)) ||
                     (iVar3 = FUN_0002f3e8(piVar2[7],local_40,uStack_3c), iVar3 == 0))
                  goto LAB_00013ff2;
                }
                thunk_FUN_000307cc(auStack_38,0);
                thunk_FUN_000307cc(auStack_28,0);
                piVar1 = piVar1 + 1;
                iVar3 = *piVar1;
              } while( true );
            }
            FUN_000309b0(auStack_38);
          }
          FUN_000305c4(piVar4);
        }
      }
LAB_00014008:
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
    }
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_00013d88(piVar2);
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}
