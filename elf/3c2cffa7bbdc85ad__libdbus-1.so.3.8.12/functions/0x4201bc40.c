// 功能：实现 dbus_connection_dispatch：解析输入并执行相应处理流程；调用 FUN_4202c04c、FUN_42029b3c、FUN_42019408、FUN_4201a944、FUN_420197b4，使用字符串 "dbus_connection_dispatch"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_dispatch
// 地址：0x4201bc40
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_connection_dispatch(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int local_40;
  int local_3c;
  int local_38 [5];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_dispatch","connection != NULL","dbus-connection.c",
                 0x11cf);
    return 1;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  iVar1 = FUN_42019408(param_1);
  if (iVar1 != 0) {
    FUN_4201a944(param_1,iVar1);
    return iVar1;
  }
  FUN_420197b4();
  FUN_4201a76c(param_1);
  if ((*(int *)(param_1 + 0x2c) < 1) || (iVar1 = FUN_42019128(param_1), iVar1 == 0)) {
    FUN_42019070(param_1);
    goto LAB_4201bcf0;
  }
  iVar9 = *(int *)(iVar1 + 8);
  uVar2 = dbus_message_get_reply_serial(iVar9);
  iVar3 = FUN_4202bba4(*(undefined4 *)(param_1 + 0x50),uVar2);
  if (iVar3 != 0) {
    FUN_420193dc(param_1,iVar3,iVar9);
    FUN_42029b3c(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    goto LAB_4201bcbc;
  }
  if ((((int)((uint)*(byte *)(param_1 + 0x88) << 0x1d) < 0) &&
      (iVar3 = dbus_message_get_destination(iVar9,0), iVar3 != 0)) ||
     (iVar3 = dbus_message_has_interface(iVar9,"org.freedesktop.DBus.Peer"), iVar3 == 0)) {
    iVar3 = FUN_4202c76c(param_1 + 0x40,&local_40);
    if (iVar3 == 0) {
      FUN_42019070(param_1);
      FUN_4202c574(param_1 + 0x1c,iVar1);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      FUN_4201a944(param_1,2);
      dbus_connection_unref(param_1);
      return 2;
    }
    FUN_4202c7b8(&local_40,0x42019091,0);
    FUN_42019184(param_1);
    iVar3 = FUN_4202c6b8(&local_40);
    do {
      if (iVar3 == 0) {
LAB_4201bec8:
        FUN_4202c7b8(&local_40,0x420190dd,0);
        FUN_4202c68c(&local_40);
        FUN_42029b3c(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        goto LAB_4201be5c;
      }
      iVar8 = *(int *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 4);
      pcVar10 = *(code **)(iVar8 + 4);
      if (iVar3 == local_40) {
        if ((pcVar10 == (code *)0x0) ||
           (iVar8 = (*pcVar10)(param_1,iVar9,*(undefined4 *)(iVar8 + 8)), iVar8 == 1))
        goto LAB_4201bec8;
        break;
      }
    } while ((pcVar10 == (code *)0x0) ||
            (iVar8 = (*pcVar10)(param_1,iVar9,*(undefined4 *)(iVar8 + 8)), iVar8 == 1));
    FUN_4202c7b8(&local_40,0x420190dd,0);
    FUN_4202c68c(&local_40);
    FUN_42029b3c(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    if (iVar8 != 2) {
      if (iVar8 == 0) {
LAB_4201bcbc:
        FUN_42019070(param_1);
        if (iVar9 != 0) {
          FUN_42019184(param_1);
          dbus_message_unref(iVar9);
          FUN_42029b3c(*(undefined4 *)(param_1 + 4));
          *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        }
        thunk_FUN_4202c48c(iVar1);
        goto LAB_4201bcf0;
      }
LAB_4201be5c:
      iVar3 = FUN_42025c64(*(undefined4 *)(param_1 + 0x78),iVar9,&local_3c);
      FUN_42029b3c(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      if (iVar3 == 1) {
        iVar3 = dbus_message_get_type(iVar9);
        if (iVar3 != 1) goto LAB_4201bcbc;
        iVar3 = FUN_4202d4dc(local_38);
        if (iVar3 != 0) {
          uVar2 = dbus_message_get_member(iVar9);
          uVar4 = dbus_message_get_signature(iVar9);
          uVar5 = dbus_message_get_interface(iVar9);
          iVar3 = FUN_4202d7dc(local_38,
                               "Method \"%s\" with signature \"%s\" on interface \"%s\" doesn\'t exist\n"
                               ,uVar2,uVar4,uVar5);
          if (iVar3 == 0) {
            FUN_4202d520(local_38);
          }
          else {
            if (local_3c == 0) {
              pcVar7 = "org.freedesktop.DBus.Error.UnknownObject";
            }
            else {
              pcVar7 = "org.freedesktop.DBus.Error.UnknownMethod";
            }
            iVar3 = dbus_message_new_error(iVar9,pcVar7,local_38[0]);
            FUN_4202d520(local_38);
            if (iVar3 != 0) {
              iVar8 = thunk_FUN_4202c4c8(iVar3);
              if (iVar8 != 0) {
                iVar6 = FUN_4201909c(param_1);
                if (iVar6 != 0) {
                  FUN_4201a638(param_1,iVar6,iVar3,0);
                  FUN_4202c574(param_1 + 0x20,iVar8);
                  goto LAB_4201bcbc;
                }
                thunk_FUN_4202c48c(iVar8,0);
              }
              dbus_message_unref(iVar3);
            }
          }
        }
      }
      else if (iVar3 != 2) goto LAB_4201bcbc;
    }
  }
  else {
    iVar3 = thunk_FUN_4202c4c8(0);
    if (iVar3 == 0) goto LAB_4201bdde;
    iVar8 = dbus_message_is_method_call(iVar9,"org.freedesktop.DBus.Peer",&DAT_42033208);
    if (iVar8 == 0) {
      iVar8 = dbus_message_is_method_call(iVar9,"org.freedesktop.DBus.Peer","GetMachineId");
      if (iVar8 == 0) {
        iVar8 = dbus_message_new_error
                          (iVar9,"org.freedesktop.DBus.Error.UnknownMethod",
                           "Unknown method invoked on org.freedesktop.DBus.Peer interface");
        goto joined_r0x4201bf00;
      }
      iVar8 = dbus_message_new_method_return(iVar9);
      if (iVar8 != 0) {
        FUN_4202d4dc(local_38);
        iVar6 = FUN_4202c400(local_38);
        if (iVar6 == 0) {
LAB_4201beb2:
          FUN_4202d520(local_38);
          *(int *)(iVar3 + 8) = iVar8;
          FUN_4202c574(param_1 + 0x20,iVar3);
          goto LAB_4201bdde;
        }
        local_3c = local_38[0];
        iVar6 = dbus_message_append_args(iVar8,0x73,&local_3c,0);
        if (iVar6 == 0) goto LAB_4201beb2;
        iVar6 = FUN_4201a6c0(param_1,iVar8);
        FUN_4202d520(local_38);
        goto LAB_4201bdca;
      }
    }
    else {
      iVar8 = dbus_message_new_method_return(iVar9);
joined_r0x4201bf00:
      if (iVar8 != 0) {
        iVar6 = FUN_4201a6c0(param_1,iVar8);
LAB_4201bdca:
        *(int *)(iVar3 + 8) = iVar8;
        FUN_4202c574(param_1 + 0x20,iVar3);
        if (iVar6 != 0) goto LAB_4201bcbc;
        goto LAB_4201bdde;
      }
    }
    thunk_FUN_4202c48c(iVar3);
  }
LAB_4201bdde:
  FUN_4202c574(param_1 + 0x1c,iVar1);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  FUN_42019070(param_1);
LAB_4201bcf0:
  iVar1 = FUN_42019408(param_1);
  FUN_4201a944(param_1,iVar1);
  dbus_connection_unref(param_1);
  return iVar1;
}
