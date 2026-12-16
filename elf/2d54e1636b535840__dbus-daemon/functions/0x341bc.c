// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00034134、getuid、FUN_000341a8、FUN_000340c8、FUN_00024020，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_0005987c，根据条件分支处理。
// 名称：FUN_000341bc
// 地址：0x341bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000341bc(void)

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
  iVar2 = FUN_00034134();
  DAT_0005987c = iVar2;
  if (iVar2 != 0) {
    _Var3 = getuid();
    iVar2 = FUN_000341a8(iVar2,_Var3,local_2c,piVar1);
    if (iVar2 == 0) {
      FUN_000340c8(DAT_0005987c);
      DAT_0005987c = iVar2;
      iVar2 = FUN_00024020(piVar1,"org.freedesktop.DBus.Error.NoMemory");
      if (iVar2 == 0) {
        FUN_0002f488("Could not get password database information for UID of current process: %s\n",
                     local_2c[2]);
        FUN_00023fb4(piVar1);
      }
      else {
        FUN_00023fb4(piVar1);
      }
    }
    else {
      iVar2 = FUN_0003096c(&DAT_00059880);
      if (iVar2 != 0) {
        iVar2 = FUN_0003096c(&DAT_00059890);
        if (iVar2 != 0) {
          iVar2 = FUN_00030b60(&DAT_00059880,*(undefined4 *)(local_2c[0] + 0x10));
          if (((iVar2 == 0) ||
              (iVar2 = FUN_00030b60(&DAT_00059890,*(undefined4 *)(local_2c[0] + 0x14)), iVar2 == 0))
             || (iVar2 = FUN_00030610(0x34101,0), iVar2 == 0)) {
            FUN_000309b0(&DAT_00059880);
            FUN_000309b0(&DAT_00059890);
            FUN_000340c8(DAT_0005987c);
            DAT_0005987c = 0;
            return 0;
          }
          return 1;
        }
        FUN_000309b0(&DAT_00059880);
      }
      FUN_000340c8(DAT_0005987c);
      DAT_0005987c = 0;
    }
  }
  return 0;
}
