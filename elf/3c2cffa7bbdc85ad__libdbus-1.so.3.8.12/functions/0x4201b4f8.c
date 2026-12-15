// 功能：实现 dbus_connection_pop_message：输出日志或调试信息；调用 dbus_connection_get_dispatch_status、FUN_42029b3c、FUN_4201a76c、FUN_42019128、thunk_FUN_4202c48c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dbus_connection_pop_message
// 地址：0x4201b4f8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_pop_message(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = dbus_connection_get_dispatch_status();
  uVar3 = 0;
  if (iVar1 == 0) {
    FUN_42029b3c(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    FUN_4201a76c(param_1);
    if ((*(int *)(param_1 + 0x2c) < 1) || (iVar1 = FUN_42019128(param_1), iVar1 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 8);
      thunk_FUN_4202c48c();
    }
    FUN_42019070(param_1);
    uVar2 = FUN_42019408(param_1);
    FUN_4201a944(param_1,uVar2);
  }
  return uVar3;
}
