// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dbus_address_entry_get_method、strcmp、dbus_address_entry_get_value、FUN_42027814，使用字符串 "tcp"，并访问全局量 DAT_42036844，根据条件分支处理。
// 名称：FUN_42027a20
// 地址：0x42027a20
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42027a20(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  *param_2 = 0;
  __s1 = (char *)dbus_address_entry_get_method();
  iVar1 = strcmp(__s1,"tcp");
  if ((iVar1 != 0) && (iVar1 = strcmp(__s1,"nonce-tcp"), iVar1 != 0)) {
    return 0;
  }
  uVar2 = dbus_address_entry_get_value(param_1,&DAT_42036844);
  uVar3 = dbus_address_entry_get_value(param_1,&DAT_4203684c);
  uVar4 = dbus_address_entry_get_value(param_1,&DAT_42036854);
  uVar5 = dbus_address_entry_get_value(param_1,"family");
  iVar1 = strcmp(__s1,"nonce-tcp");
  iVar1 = FUN_42027814(uVar2,uVar3,uVar4,uVar5,param_3,iVar1 == 0);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
