// 功能：实现 dbus_parse_address：解析输入并执行相应处理流程；调用 FUN_4202d504、dbus_set_error、dbus_malloc0、FUN_4202d4dc、dbus_free，使用字符串 "org.freedesktop.DBus.Error.BadAddress"，并访问全局量 LAB_4201637e，根据条件分支处理。
// 名称：dbus_parse_address
// 地址：0x4201612c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_parse_address(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *local_68;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;

  FUN_4202d504(&local_38,param_1);
  iVar6 = 0;
  local_48 = 0;
  if (local_34 == 0) {
    dbus_set_error(param_4,"org.freedesktop.DBus.Error.BadAddress","Empty address \'%s\'",param_1);
  }
  else {
    if (0 < local_34) {
      do {
        local_68 = &local_48;
        iVar1 = dbus_malloc0(0x18);
        if (iVar1 == 0) {
LAB_4201637e:
          dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
          goto LAB_420162d4;
        }
        iVar2 = FUN_4202d4dc();
        if (iVar2 == 0) {
          dbus_free(iVar1);
          goto LAB_4201637e;
        }
        iVar2 = FUN_4202c560(local_68,iVar1);
        if (iVar2 == 0) {
          dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
          FUN_42015e60(iVar1);
          goto LAB_420162d4;
        }
        iVar2 = FUN_4202da84(&local_38,iVar6,&DAT_420322b0,&local_4c);
        if (iVar2 == 0) {
          local_4c = local_34;
        }
        iVar2 = FUN_4202d9e8(&local_38,iVar6,local_4c,&DAT_420322b4,&local_44);
        if (iVar2 == 0) {
          dbus_set_error(param_4,"org.freedesktop.DBus.Error.BadAddress",
                         "Address does not contain a colon");
          goto LAB_420162d4;
        }
        iVar6 = thunk_FUN_4202d47c(&local_38,iVar6,local_44 - iVar6,iVar1,0);
        if (iVar6 == 0) goto LAB_4201637e;
        iVar6 = local_44 + 1;
        if (iVar6 < local_4c) {
          do {
            iVar2 = FUN_4202d9e8(&local_38,iVar6,local_4c,&DAT_420322dc,&local_40);
            if (iVar2 == 0) {
              local_40 = local_4c;
            }
            iVar2 = FUN_4202d9e8(&local_38,iVar6,local_40,"=",&local_3c);
            if (((iVar2 == 0) || (local_3c == iVar6)) || (local_3c + 1 == local_40)) {
              dbus_set_error(param_4,"org.freedesktop.DBus.Error.BadAddress",
                             "\'=\' character not found or has no value following it");
              goto LAB_420162d4;
            }
            iVar2 = dbus_malloc0(0x10);
            if (iVar2 == 0) {
              dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
              goto LAB_420162d4;
            }
            iVar3 = dbus_malloc0(0x10);
            if (iVar3 == 0) {
              dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
              dbus_free(iVar2);
              goto LAB_420162d4;
            }
            iVar4 = FUN_4202d4dc(iVar2);
            if (iVar4 == 0) {
              dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
              dbus_free(iVar2);
              dbus_free(iVar3);
              goto LAB_420162d4;
            }
            iVar4 = FUN_4202d4dc(iVar3);
            if (iVar4 == 0) {
              dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
              iVar6 = iVar2;
LAB_420163bc:
              FUN_4202d520(iVar6);
              dbus_free(iVar2);
              dbus_free(iVar3);
              goto LAB_420162d4;
            }
            iVar6 = thunk_FUN_4202d47c(&local_38,iVar6,local_3c - iVar6,iVar2,0);
            if (iVar6 == 0) {
LAB_420163da:
              dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
LAB_420163de:
              FUN_4202d520(iVar2);
              iVar6 = iVar3;
              goto LAB_420163bc;
            }
            iVar6 = FUN_42015ec4(iVar3,local_38,local_3c + 1,(local_40 - local_3c) + -1,param_4);
            if (iVar6 == 0) goto LAB_420163de;
            iVar6 = FUN_4202c560(iVar1 + 0x10,iVar2);
            if (iVar6 == 0) goto LAB_420163da;
            iVar6 = FUN_4202c560(iVar1 + 0x14,iVar3);
            if (iVar6 == 0) {
              dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
              FUN_4202d520(iVar3);
              dbus_free(iVar3);
              goto LAB_420162d4;
            }
            iVar6 = local_40 + 1;
          } while (iVar6 < local_4c);
        }
        iVar6 = local_4c + 1;
      } while (iVar6 < local_34);
    }
    iVar6 = FUN_4202c7a4(&local_48);
    *param_3 = iVar6;
    iVar6 = dbus_malloc((iVar6 + 1) * 4);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + *param_3 * 4) = 0;
      iVar1 = FUN_4202c6b8(&local_48);
      puVar5 = (undefined4 *)(iVar6 + -4);
      do {
        if (iVar1 == 0) break;
        puVar5 = puVar5 + 1;
        *puVar5 = *(undefined4 *)(iVar1 + 8);
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != local_48);
      FUN_4202c68c(&local_48);
      *param_2 = iVar6;
      return 1;
    }
    dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
  }
LAB_420162d4:
  iVar6 = FUN_4202c6b8(&local_48);
  do {
    if (iVar6 == 0) break;
    FUN_42015e60(*(undefined4 *)(iVar6 + 8));
    iVar6 = *(int *)(iVar6 + 4);
  } while (iVar6 != local_48);
  FUN_4202c68c(&local_48);
  return 0;
}
