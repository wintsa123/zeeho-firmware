// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202e978、FUN_42025c34、dbus_connection_set_dispatch_status_function、dbus_connection_set_wakeup_main_function、dbus_connection_set_unix_user_function，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4201a530
// 地址：0x4201a530
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201a530(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r3;
  int iVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 uVar5;

  iVar1 = FUN_4202e978();
  if (iVar1 != 1) {
    return;
  }
  iVar4 = param_1 + 0x40;
  uVar5 = extraout_r3;
  FUN_42025c34(*(undefined4 *)(param_1 + 0x78));
  dbus_connection_set_dispatch_status_function(param_1,0,0,0,uVar5,unaff_r4);
  dbus_connection_set_wakeup_main_function(param_1,0,0,0);
  dbus_connection_set_unix_user_function(param_1,0,0,0);
  dbus_connection_set_windows_user_function(param_1,0,0,0);
  FUN_4202b394(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_420299e0(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_4202b950(param_1 + 0x48);
  iVar1 = FUN_4202c6b8(iVar4);
  if (iVar1 != 0) {
    do {
      iVar2 = *(int *)(iVar1 + 8);
      iVar3 = *(int *)(iVar1 + 4);
      if (iVar3 == *(int *)(param_1 + 0x40)) {
        *(undefined4 *)(iVar2 + 4) = 0;
        FUN_420190dc(iVar2);
        *(undefined4 *)(iVar1 + 8) = 0;
        break;
      }
      *(undefined4 *)(iVar2 + 4) = 0;
      FUN_420190dc(iVar2);
      *(undefined4 *)(iVar1 + 8) = 0;
      iVar1 = iVar3;
    } while (iVar3 != 0);
  }
  FUN_4202c68c(iVar4);
  FUN_42025c48(*(undefined4 *)(param_1 + 0x78));
  FUN_4202ba24(*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x50) = 0;
  FUN_4202c68c(iVar4);
  FUN_4202c7b8(param_1 + 0x18,0x4201905d,param_1);
  FUN_4202c68c(param_1 + 0x18);
  FUN_4202c7b8(param_1 + 0x1c,(undefined *)0x84042939,0);
  FUN_4202c68c(param_1 + 0x1c);
  FUN_42026718(*(undefined4 *)(param_1 + 0x30));
  FUN_42029fb4(*(undefined4 *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x58) != 0) {
    dbus_message_unref(*(undefined4 *)(*(int *)(param_1 + 0x58) + 8));
    thunk_FUN_4202c48c(*(undefined4 *)(param_1 + 0x58));
  }
  FUN_42029b64(param_1 + 0xc);
  FUN_42029b64(param_1 + 0x14);
  FUN_42029b30(param_1 + 0x10);
  FUN_42029b30(param_1 + 8);
  FUN_42029b24(param_1 + 0x44);
  FUN_42029b24(param_1 + 4);
  dbus_free(param_1);
  return;
}
