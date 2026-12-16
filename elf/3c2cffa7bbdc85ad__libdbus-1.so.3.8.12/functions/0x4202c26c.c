// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d4dc、dbus_set_error_const、FUN_4202d520、FUN_4202e134、FUN_4202dc24，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_42049418，根据条件分支处理。
// 名称：FUN_4202c26c
// 地址：0x4202c26c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c26c(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  int local_44;
  undefined1 auStack_38 [4];
  int local_34;

  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  local_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  iVar1 = FUN_4202d4dc(auStack_48);
  if (iVar1 == 0) {
    dbus_set_error_const(&local_58,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
  }
  else {
    iVar1 = FUN_4202d4dc(auStack_38);
    if (iVar1 == 0) {
      FUN_4202d520(auStack_48);
      dbus_set_error_const(&local_58,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
    }
    else {
      iVar1 = FUN_4202e134(auStack_48,param_1,&local_58);
      if (iVar1 != 0) {
        FUN_4202dc24(auStack_48);
        if (local_44 != 0x20) {
          dbus_set_error(&local_58,"org.freedesktop.DBus.Error.InvalidFileContent",
                         "UUID file \'%s\' should contain a hex string of length %d, not length %d, with no other text"
                         ,*param_1,0x20,local_44);
          FUN_4202d520(auStack_48);
          FUN_4202d520(auStack_38);
          goto joined_r0x4202c34a;
        }
        iVar1 = FUN_4202de4c(auStack_48,0,&local_5c,auStack_38,0);
        if (iVar1 == 0) {
          dbus_set_error_const(&local_58,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
        }
        else if (local_5c == 0) {
          dbus_set_error(&local_58,"org.freedesktop.DBus.Error.InvalidFileContent",
                         "UUID file \'%s\' contains invalid hex data",*param_1);
        }
        else {
          if (local_34 == 0x10) {
            FUN_4202d65c(auStack_38,param_2);
            FUN_4202d520(auStack_38);
            FUN_4202d520(auStack_48);
            return 1;
          }
          dbus_set_error(&local_58,"org.freedesktop.DBus.Error.InvalidFileContent",
                         "UUID file \'%s\' contains %d bytes of hex-encoded data instead of %d",
                         *param_1,local_34,0x10);
        }
      }
      FUN_4202d520(auStack_48);
      FUN_4202d520(auStack_38);
    }
  }
joined_r0x4202c34a:
  if ((param_3 == 0) ||
     (iVar1 = dbus_error_has_name(&local_58,"org.freedesktop.DBus.Error.InvalidFileContent"),
     iVar1 != 0)) {
    dbus_move_error(&local_58,param_4);
    return 0;
  }
  dbus_error_free(&local_58);
  FUN_4202c17c(param_2);
  uVar2 = FUN_4202c1c0(param_1,param_2,param_4);
  return uVar2;
}
