// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42030330、dbus_set_error_const、FUN_4202d4dc、dbus_set_error、FUN_4201d314，使用字符串 "org.freedesktop.DBus.Error.NotSupported"，并访问全局量 LAB_4201e4ba，根据条件分支处理。
// 名称：FUN_4201e37c
// 地址：0x4201e37c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 * FUN_4201e37c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  iVar1 = FUN_42030330();
  if (iVar1 != 0) {
    dbus_set_error_const
              (param_3,"org.freedesktop.DBus.Error.NotSupported",
               "Unable to create DBus keyring when setuid");
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_4202d4dc(auStack_48);
  if (iVar1 == 0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory");
    return (undefined4 *)0x0;
  }
  if (param_1 == 0) {
    iVar1 = FUN_4201d314();
  }
  else {
    iVar1 = FUN_4201d51c(param_1);
  }
  if (iVar1 == 0) {
    dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
  }
  else {
    iVar2 = FUN_4201d440(iVar1);
    if ((((iVar2 == 0) || (iVar2 = FUN_4202e8e0(iVar1), iVar2 != 0)) &&
        (iVar2 = FUN_42030030(auStack_48,iVar1), iVar2 != 0)) &&
       (puVar3 = (undefined4 *)dbus_malloc0(0x40), puVar3 != (undefined4 *)0x0)) {
      puVar4 = puVar3 + 1;
      iVar2 = FUN_4202d4dc(puVar4);
      if (iVar2 != 0) {
        puVar5 = puVar3 + 5;
        iVar2 = FUN_4202d4dc(puVar5);
        if (iVar2 != 0) {
          puVar6 = puVar3 + 9;
          iVar2 = FUN_4202d4dc(puVar6);
          if (iVar2 != 0) {
            puVar3[0xf] = iVar1;
            *puVar3 = 1;
            puVar3[0xd] = 0;
            puVar3[0xe] = 0;
            iVar1 = FUN_4201e2e4(param_2);
            if (iVar1 == 0) {
              dbus_set_error_const
                        (param_3,"org.freedesktop.DBus.Error.Failed",
                         "Invalid context in keyring creation");
            }
            else {
              iVar1 = FUN_4202d858(auStack_48,0,puVar4,0);
              if (((iVar1 != 0) && (iVar1 = FUN_4202d858(puVar4,0,puVar5,0), iVar1 != 0)) &&
                 ((iVar1 = FUN_4202e9f4(puVar5,param_2), iVar1 != 0 &&
                  ((iVar1 = FUN_4202d858(puVar5,0,puVar6,0), iVar1 != 0 &&
                   (iVar1 = FUN_4202d6d0(puVar6,".lock"), iVar1 != 0)))))) {
                dbus_error_init(auStack_38);
                iVar1 = FUN_4202eca4(puVar4,auStack_38);
                if ((iVar1 == 0) || (iVar1 = FUN_4201dbec(puVar3,0,auStack_38), iVar1 == 0)) {
                  dbus_error_free(auStack_38);
                }
                dbus_error_init(auStack_38);
                iVar1 = FUN_4202efb4(puVar4,auStack_38);
                if (iVar1 == 0) {
                  dbus_error_free(auStack_38);
                }
                FUN_4202d520(auStack_48);
                return puVar3;
              }
              dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
            }
            FUN_4201e288(puVar3);
            goto LAB_4201e4ba;
          }
          FUN_4202d520(puVar5);
        }
        FUN_4202d520(puVar4);
      }
      dbus_free(puVar3);
      dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    }
    else {
      dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    }
    FUN_4201d2f0(iVar1);
  }
LAB_4201e4ba:
  FUN_4202d520(auStack_48);
  return (undefined4 *)0x0;
}
