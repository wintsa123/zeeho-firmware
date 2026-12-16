// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dbus_address_entry_get_method、strcmp、dbus_address_entry_get_value、FUN_42016000、FUN_4202b03c，使用字符串 "tcp"，并访问全局量 DAT_42036844，根据条件分支处理。
// 名称：FUN_4202b17c
// 地址：0x4202b17c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202b17c(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *__s1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  __s1 = (char *)dbus_address_entry_get_method();
  iVar1 = strcmp(__s1,"tcp");
  iVar2 = strcmp(__s1,"nonce-tcp");
  uVar3 = 0;
  if (iVar1 == 0 || iVar2 == 0) {
    uVar3 = dbus_address_entry_get_value(param_1,&DAT_42036844);
    iVar1 = dbus_address_entry_get_value(param_1,&DAT_42036854);
    uVar4 = dbus_address_entry_get_value(param_1,"family");
    iVar5 = dbus_address_entry_get_value(param_1,"noncefile");
    if ((iVar5 != 0) != (iVar2 == 0)) {
      FUN_42016000(param_3,__s1,"noncefile",0);
      return 2;
    }
    if (iVar1 != 0) {
      iVar1 = FUN_4202b03c(uVar3,iVar1,uVar4,iVar5,param_3);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = 1;
      }
      return uVar3;
    }
    FUN_42016000(param_3,__s1,&DAT_42036854,0);
    uVar3 = 2;
  }
  return uVar3;
}
