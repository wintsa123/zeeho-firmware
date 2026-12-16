// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337c0、FUN_0002410c、FUN_0003096c、FUN_00024214、FUN_00023a90，使用字符串 "org.freedesktop.DBus.Error.NotSupported"，并访问全局量 LAB_0003b8ae，根据条件分支处理。
// 名称：FUN_0003b770
// 地址：0x3b770
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003b770(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  iVar1 = FUN_000337c0();
  if (iVar1 != 0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NotSupported",
                 "Unable to create DBus keyring when setuid");
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_0003096c(auStack_48);
  if (iVar1 == 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory");
    return (undefined4 *)0x0;
  }
  if (param_1 == 0) {
    iVar1 = FUN_00023a90();
  }
  else {
    iVar1 = FUN_00023c98(param_1);
  }
  if (iVar1 == 0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
  }
  else {
    iVar2 = FUN_00023bbc(iVar1);
    if ((((iVar2 == 0) || (iVar2 = FUN_00031d70(iVar1), iVar2 != 0)) &&
        (iVar2 = FUN_000334c0(auStack_48,iVar1), iVar2 != 0)) &&
       (puVar3 = (undefined4 *)FUN_0003059c(0x40), puVar3 != (undefined4 *)0x0)) {
      puVar4 = puVar3 + 1;
      iVar2 = FUN_0003096c(puVar4);
      if (iVar2 != 0) {
        puVar5 = puVar3 + 5;
        iVar2 = FUN_0003096c(puVar5);
        if (iVar2 != 0) {
          puVar6 = puVar3 + 9;
          iVar2 = FUN_0003096c(puVar6);
          if (iVar2 != 0) {
            puVar3[0xf] = iVar1;
            *puVar3 = 1;
            puVar3[0xd] = 0;
            puVar3[0xe] = 0;
            iVar1 = FUN_0003b6d8(param_2);
            if (iVar1 == 0) {
              FUN_0002410c(param_3,"org.freedesktop.DBus.Error.Failed",
                           "Invalid context in keyring creation");
            }
            else {
              iVar1 = FUN_00030ce8(auStack_48,0,puVar4,0);
              if (((iVar1 != 0) && (iVar1 = FUN_00030ce8(puVar4,0,puVar5,0), iVar1 != 0)) &&
                 ((iVar1 = FUN_00031e84(puVar5,param_2), iVar1 != 0 &&
                  ((iVar1 = FUN_00030ce8(puVar5,0,puVar6,0), iVar1 != 0 &&
                   (iVar1 = FUN_00030b60(puVar6,".lock"), iVar1 != 0)))))) {
                FUN_00023f68(auStack_38);
                iVar1 = FUN_00032134(puVar4,auStack_38);
                if ((iVar1 == 0) || (iVar1 = FUN_0003afe0(puVar3,0,auStack_38), iVar1 == 0)) {
                  FUN_00023fb4(auStack_38);
                }
                FUN_00023f68(auStack_38);
                iVar1 = FUN_00032444(puVar4,auStack_38);
                if (iVar1 == 0) {
                  FUN_00023fb4(auStack_38);
                }
                FUN_000309b0(auStack_48);
                return puVar3;
              }
              FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
            }
            FUN_0003b67c(puVar3);
            goto LAB_0003b8ae;
          }
          FUN_000309b0(puVar5);
        }
        FUN_000309b0(puVar4);
      }
      FUN_000305a8(puVar3);
      FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    }
    else {
      FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    }
    FUN_00023a6c(iVar1);
  }
LAB_0003b8ae:
  FUN_000309b0(auStack_48);
  return (undefined4 *)0x0;
}
