// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42030ca4、getuid、FUN_42030d18、FUN_42030c38、dbus_error_has_name，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_420494e8，根据条件分支处理。
// 名称：FUN_42030d2c
// 地址：0x42030d2c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42030d2c(void)

{
  int *piVar1;
  int iVar2;
  __uid_t _Var3;
  int local_2c [3];
  uint local_20;
  undefined4 uStack_1c;

  local_2c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar1 = local_2c + 1;
  local_2c[1] = 0;
  local_20 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  iVar2 = FUN_42030ca4();
  DAT_420494e8 = iVar2;
  if (iVar2 != 0) {
    _Var3 = getuid();
    iVar2 = FUN_42030d18(iVar2,_Var3,local_2c,piVar1);
    if (iVar2 == 0) {
      FUN_42030c38(DAT_420494e8);
      DAT_420494e8 = iVar2;
      iVar2 = dbus_error_has_name(piVar1,"org.freedesktop.DBus.Error.NoMemory");
      if (iVar2 == 0) {
        FUN_4202bff8("Could not get password database information for UID of current process: %s\n",
                     local_2c[2]);
        dbus_error_free(piVar1);
      }
      else {
        dbus_error_free(piVar1);
      }
    }
    else {
      iVar2 = FUN_4202d4dc(&DAT_420494ec);
      if (iVar2 != 0) {
        iVar2 = FUN_4202d4dc(&DAT_420494fc);
        if (iVar2 != 0) {
          iVar2 = FUN_4202d6d0(&DAT_420494ec,*(undefined4 *)(local_2c[0] + 0x10));
          if (((iVar2 == 0) ||
              (iVar2 = FUN_4202d6d0(&DAT_420494fc,*(undefined4 *)(local_2c[0] + 0x14)), iVar2 == 0))
             || (iVar2 = FUN_4202d180(0x42030c71,0), iVar2 == 0)) {
            FUN_4202d520(&DAT_420494ec);
            FUN_4202d520(&DAT_420494fc);
            FUN_42030c38(DAT_420494e8);
            DAT_420494e8 = 0;
            return 0;
          }
          return 1;
        }
        FUN_4202d520(&DAT_420494ec);
      }
      FUN_42030c38(DAT_420494e8);
      DAT_420494e8 = 0;
    }
  }
  return 0;
}
