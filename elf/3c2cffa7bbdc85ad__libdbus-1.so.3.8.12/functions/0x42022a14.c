// 功能：实现 dbus_message_iter_init_append：输出日志或调试信息；调用 FUN_4202c04c、FUN_4202133c、FUN_4201e6f8、FUN_4201fb64，使用字符串 "dbus_message_iter_init_append"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_iter_init_append
// 地址：0x42022a14
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_iter_init_append(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_lr;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_init_append","message != NULL","dbus-message.c",
                 0x97a);
  }
  else {
    if (param_2 != (int *)0x0) {
      FUN_4202133c();
      *param_2 = param_1;
      param_2[1] = *(uint *)(param_1 + 0x5c) & 0x1fffff | 0xe00000;
      uVar1 = FUN_4201e6f8(param_1 + 4);
      FUN_4201fb64(param_2 + 2,uVar1,0,0,param_1 + 0x40,*(undefined4 *)(param_1 + 0x44),unaff_r4,
                   unaff_lr);
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_init_append","iter != NULL","dbus-message.c",0x97b)
    ;
  }
  return;
}
