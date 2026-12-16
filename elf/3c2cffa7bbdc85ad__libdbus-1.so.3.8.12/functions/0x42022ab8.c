// 功能：实现 dbus_message_iter_append_basic：输出日志或调试信息；调用 FUN_420216b8、FUN_4202c04c、_dbus_message_iter_append_check、dbus_type_is_basic、FUN_420211cc，使用字符串 "dbus_message_iter_append_basic"，并访问全局量 DAT_42049414，按多分支选择处理路径。
// 名称：dbus_message_iter_append_basic
// 地址：0x42022ab8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_iter_append_basic(int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_28;
  int local_1c [2];

  iVar1 = FUN_420216b8();
  if (iVar1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_basic",
                 "_dbus_message_iter_append_check (real)","dbus-message.c",0xa67);
    return 0;
  }
  if ((*(byte *)((int)param_1 + 6) & 0xe0) == 0xe0) {
    iVar1 = dbus_type_is_basic(param_2);
    if (iVar1 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_basic","dbus_type_is_basic (type)",
                   "dbus-message.c",0xa69);
      return 0;
    }
    if (param_3 == (uint *)0x0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_basic","value != NULL","dbus-message.c",
                   0xa6a);
      return 0;
    }
    switch(param_2) {
    case 0x62:
      if (1 < *param_3) {
        FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_basic","*bool_p == 0 || *bool_p == 1",
                     "dbus-message.c",0xa83);
        return 0;
      }
      break;
    case 0x67:
      iVar1 = FUN_420211cc(*param_3);
      if (iVar1 == 0) {
        FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_basic",
                     "_dbus_check_is_valid_signature (*string_p)","dbus-message.c",0xa7e);
        return 0;
      }
      break;
    case 0x6f:
      iVar1 = FUN_4202112c(*param_3);
      if (iVar1 == 0) {
        FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_basic",
                     "_dbus_check_is_valid_path (*string_p)","dbus-message.c",0xa79);
        return 0;
      }
      break;
    case 0x73:
      iVar1 = FUN_420211ec(*param_3);
      if (iVar1 == 0) {
        FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_basic",
                     "_dbus_check_is_valid_utf8 (*string_p)","dbus-message.c",0xa74);
        return 0;
      }
    }
    if (param_1[3] == 0) {
      iVar1 = FUN_420216e4(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      *(char *)((int)param_1 + 7) = *(char *)((int)param_1 + 7) + '\x01';
    }
    if (param_2 == 0x68) {
      iVar1 = *param_1;
      uVar4 = *(int *)(iVar1 + 0x70) + 1;
      if (*(uint *)(iVar1 + 0x74) < uVar4) {
        uVar4 = uVar4 * 2;
        if (uVar4 < 4) {
          uVar4 = 4;
        }
        iVar2 = dbus_realloc(*(undefined4 *)(iVar1 + 0x6c),uVar4 << 2);
        if (iVar2 == 0) {
          return 0;
        }
        *(int *)(iVar1 + 0x6c) = iVar2;
        *(uint *)(iVar1 + 0x74) = uVar4;
        piVar5 = (int *)(iVar2 + *(int *)(iVar1 + 0x70) * 4);
      }
      else {
        piVar5 = (int *)(*(int *)(iVar1 + 0x6c) + *(int *)(iVar1 + 0x70) * 4);
        if (piVar5 == (int *)0x0) {
          return 0;
        }
      }
      iVar1 = FUN_4202f32c(*param_3,0);
      *piVar5 = iVar1;
      if (iVar1 < 0) {
        return 0;
      }
      local_1c[0] = *(int *)(*param_1 + 0x70);
      iVar1 = FUN_4201ffdc(param_1 + 2,0x68,local_1c);
      if (iVar1 == 0) {
        FUN_4202f2a0(*piVar5,0);
        return 0;
      }
      local_1c[0] = local_1c[0] + 1;
      *(int *)(*param_1 + 0x70) = *(int *)(*param_1 + 0x70) + 1;
      local_28 = FUN_4201eb18(*param_1 + 4,9,0x75,local_1c);
    }
    else {
      local_28 = FUN_4201ffdc(param_1 + 2,param_2,param_3);
    }
    cVar3 = *(char *)((int)param_1 + 7) + -1;
    *(char *)((int)param_1 + 7) = cVar3;
    if ((cVar3 == '\0') && (iVar1 = FUN_4202177c(param_1), iVar1 == 0)) {
      return 0;
    }
  }
  else {
    local_28 = 0;
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_basic",
                 "real->iter_type == DBUS_MESSAGE_ITER_TYPE_WRITER","dbus-message.c",0xa68);
  }
  return local_28;
}
