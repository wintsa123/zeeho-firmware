// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0003c03c，使用字符串 "dbus_message_get_signature"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00029478
// 地址：0x29478
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined * FUN_00029478(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int *local_18;
  int local_14 [2];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_signature","message != NULL","dbus-message.c",0xddc)
    ;
    puVar2 = (undefined *)0x0;
  }
  else {
    iVar1 = FUN_0003c03c(param_1 + 4,8,&local_18,local_14);
    if (iVar1 != 0) {
      return (undefined *)(*local_18 + local_14[0] + 1);
    }
    puVar2 = &DAT_00044f8c;
  }
  return puVar2;
}
