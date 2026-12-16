// 功能：实现 dbus_connection_send_with_reply：设置、写入或发送数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202a210、FUN_4202a078、FUN_42019184，使用字符串 "dbus_connection_send_with_reply"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_send_with_reply
// 地址：0x4201ae88
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_send_with_reply(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_with_reply","connection != NULL",
                 "dbus-connection.c",0xd50);
    return 0;
  }
  if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_with_reply","message != NULL",
                 "dbus-connection.c",0xd51);
    return 0;
  }
  if (param_4 < -1) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_with_reply",
                 "timeout_milliseconds >= 0 || timeout_milliseconds == -1","dbus-connection.c",0xd52
                );
    return 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  iVar1 = FUN_4202a210(*(undefined4 *)(param_1 + 0x34));
  if (((iVar1 == 0) && (*(int *)(param_2 + 0x70) != 0)) ||
     (iVar1 = FUN_4202a078(*(undefined4 *)(param_1 + 0x34)), iVar1 == 0)) {
    FUN_42019184(param_1);
    return 1;
  }
  iVar1 = FUN_42026440(param_1,param_4,&LAB_4201bbfc_1);
  if (iVar1 == 0) {
    FUN_42019184(param_1);
    return 0;
  }
  iVar2 = dbus_message_get_serial(param_2);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x54);
    iVar4 = iVar2 + 1;
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    *(int *)(param_1 + 0x54) = iVar4;
    dbus_message_set_serial(param_2,iVar2);
  }
  iVar2 = FUN_42026050(iVar1,param_2,iVar2);
  if (iVar2 != 0) {
    uVar3 = FUN_42026034(iVar1);
    iVar2 = FUN_42026030(iVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_4202bc40(*(undefined4 *)(param_1 + 0x50),uVar3,iVar1);
      if (iVar2 != 0) {
LAB_4201af6e:
        FUN_42026090(iVar1);
        iVar2 = FUN_4201a6c0(param_1,param_2);
        if (iVar2 != 0) {
          if (param_3 == (int *)0x0) {
            uVar5 = *(undefined4 *)(param_1 + 0x50);
            uVar3 = FUN_42026034(iVar1);
            FUN_4202bbf8(uVar5,uVar3);
            uVar3 = FUN_42019408(param_1);
            FUN_4201a944(param_1,uVar3);
            dbus_pending_call_unref(iVar1);
          }
          else {
            *param_3 = iVar1;
            uVar3 = FUN_42019408(param_1);
            FUN_4201a944(param_1,uVar3);
          }
          return 1;
        }
        FUN_42019394(param_1,iVar1);
        goto LAB_4201af1a;
      }
    }
    else {
      iVar4 = FUN_42019324(param_1,iVar2);
      if (iVar4 != 0) {
        iVar4 = FUN_4202bc40(*(undefined4 *)(param_1 + 0x50),uVar3,iVar1);
        if (iVar4 != 0) {
          FUN_42026020(iVar1,1);
          goto LAB_4201af6e;
        }
        FUN_42019330(param_1,iVar2);
        FUN_42026020(iVar1,0);
      }
    }
  }
  FUN_42019184(param_1);
LAB_4201af1a:
  dbus_pending_call_unref(iVar1);
  return 0;
}
