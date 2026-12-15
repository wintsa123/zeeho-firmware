// 功能：实现 dbus_message_iter_recurse：输出日志或调试信息；调用 FUN_42021628、FUN_4202c04c、_dbus_message_iter_check、FUN_4201f80c，使用字符串 "dbus_message_iter_recurse"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_iter_recurse
// 地址：0x420226cc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_iter_recurse(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_42021628();
  if (iVar1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_recurse","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x899);
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_recurse","sub != NULL","dbus-message.c",0x89a);
    return;
  }
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *param_2 = *param_1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  uVar2 = param_1[5];
  uVar3 = param_1[6];
  uVar4 = param_1[7];
  param_2[4] = param_1[4];
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  param_2[7] = uVar4;
  uVar2 = param_1[9];
  param_2[8] = param_1[8];
  param_2[9] = uVar2;
  FUN_4201f80c(param_1 + 2,param_2 + 2);
  return;
}
