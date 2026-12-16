// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002d6a0、FUN_0002d508、FUN_0001f900，使用字符串 "dbus_connection_send_with_reply"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00021604
// 地址：0x21604
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00021604(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_with_reply","connection != NULL",
                 "dbus-connection.c",0xd50);
    return 0;
  }
  if (param_2 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_with_reply","message != NULL",
                 "dbus-connection.c",0xd51);
    return 0;
  }
  if (param_4 < -1) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_with_reply",
                 "timeout_milliseconds >= 0 || timeout_milliseconds == -1","dbus-connection.c",0xd52
                );
    return 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  iVar1 = FUN_0002d6a0(*(undefined4 *)(param_1 + 0x34));
  if (((iVar1 == 0) && (*(int *)(param_2 + 0x70) != 0)) ||
     (iVar1 = FUN_0002d508(*(undefined4 *)(param_1 + 0x34)), iVar1 == 0)) {
    FUN_0001f900(param_1);
    return 1;
  }
  iVar1 = FUN_0002af6c(param_1,param_4,&LAB_00022378_1);
  if (iVar1 == 0) {
    FUN_0001f900(param_1);
    return 0;
  }
  iVar2 = FUN_000268b0(param_2);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x54);
    iVar4 = iVar2 + 1;
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    *(int *)(param_1 + 0x54) = iVar4;
    FUN_00026774(param_2,iVar2);
  }
  iVar2 = FUN_0002ab7c(iVar1,param_2,iVar2);
  if (iVar2 != 0) {
    uVar3 = FUN_0002ab60(iVar1);
    iVar2 = FUN_0002ab5c(iVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_0002f0d0(*(undefined4 *)(param_1 + 0x50),uVar3,iVar1);
      if (iVar2 != 0) {
LAB_000216ea:
        FUN_0002abbc(iVar1);
        iVar2 = FUN_00020e3c(param_1,param_2);
        if (iVar2 != 0) {
          if (param_3 == (int *)0x0) {
            uVar5 = *(undefined4 *)(param_1 + 0x50);
            uVar3 = FUN_0002ab60(iVar1);
            FUN_0002f088(uVar5,uVar3);
            uVar3 = FUN_0001fb84(param_1);
            FUN_000210c0(param_1,uVar3);
            FUN_0002b068(iVar1);
          }
          else {
            *param_3 = iVar1;
            uVar3 = FUN_0001fb84(param_1);
            FUN_000210c0(param_1,uVar3);
          }
          return 1;
        }
        FUN_0001fb10(param_1,iVar1);
        goto LAB_00021696;
      }
    }
    else {
      iVar4 = FUN_0001faa0(param_1,iVar2);
      if (iVar4 != 0) {
        iVar4 = FUN_0002f0d0(*(undefined4 *)(param_1 + 0x50),uVar3,iVar1);
        if (iVar4 != 0) {
          FUN_0002ab4c(iVar1,1);
          goto LAB_000216ea;
        }
        FUN_0001faac(param_1,iVar2);
        FUN_0002ab4c(iVar1,0);
      }
    }
  }
  FUN_0001f900(param_1);
LAB_00021696:
  FUN_0002b068(iVar1);
  return 0;
}
