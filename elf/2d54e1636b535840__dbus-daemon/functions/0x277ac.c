// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000265cc、FUN_0002f4dc、_dbus_message_iter_check、FUN_000270a0、FUN_0002471c，使用字符串 "dbus_message_iter_get_basic"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000277ac
// 地址：0x277ac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000277ac(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_18 [3];

  iVar1 = FUN_000265cc();
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_get_basic","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x8fa);
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_get_basic","value != NULL","dbus-message.c",0x8fb);
    return;
  }
  iVar1 = FUN_000270a0(param_1);
  if (iVar1 == 0x68) {
    FUN_0002471c(param_1 + 2,local_18);
    if (local_18[0] < *(uint *)(*param_1 + 0x70)) {
      uVar2 = FUN_000327bc(*(undefined4 *)(*(int *)(*param_1 + 0x6c) + local_18[0] * 4),0);
      *param_2 = uVar2;
      return;
    }
    *param_2 = 0xffffffff;
  }
  else {
    FUN_0002471c(param_1 + 2,param_2);
  }
  return;
}
