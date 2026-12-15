// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_address_entry_get_method、strcmp、dbus_address_entry_get_value、FUN_4202d4dc、dbus_set_error，使用字符串 "autolaunch"，根据条件分支处理，包含循环遍历。
// 名称：FUN_42029ed8
// 地址：0x42029ed8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42029ed8(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_38;
  int local_34;
  undefined4 local_30 [5];

  __s1 = (char *)dbus_address_entry_get_method();
  iVar1 = strcmp(__s1,"autolaunch");
  if (iVar1 == 0) {
    uVar2 = dbus_address_entry_get_value(param_1,"scope");
    iVar1 = FUN_4202d4dc(local_30);
    if (iVar1 == 0) {
      dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
      uVar2 = 3;
      *param_2 = 0;
    }
    else {
      iVar1 = FUN_4202ff4c(uVar2,local_30,param_3);
      if ((iVar1 == 0) ||
         (iVar1 = dbus_parse_address(local_30[0],&local_38,&local_34,param_3), iVar1 == 0)) {
        FUN_4202d520(local_30);
        *param_2 = 0;
        return 3;
      }
      iVar1 = 0;
      if (0 < local_34) {
        do {
          iVar3 = iVar1 * 4;
          iVar1 = iVar1 + 1;
          iVar3 = FUN_42029dfc(*(undefined4 *)(local_38 + iVar3),param_3);
          if (iVar3 != 0) {
            dbus_address_entries_free(local_38);
            FUN_4202d520(local_30);
            *param_2 = iVar3;
            return 1;
          }
        } while (iVar1 < local_34);
      }
      dbus_address_entries_free(local_38);
      FUN_4202d520(local_30);
      uVar2 = 3;
      *param_2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
