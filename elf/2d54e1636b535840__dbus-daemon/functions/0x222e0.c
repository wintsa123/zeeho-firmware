// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d130、FUN_0002f408、FUN_0002ef0c、FUN_0002ef20、FUN_0002efa8，操作全局量 DAT_000597d8、DAT_000597dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000222e0
// 地址：0x222e0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000222e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [24];

  iVar1 = FUN_0002d130(10);
  if (iVar1 != 0) {
    while (iVar1 = FUN_0002f408(DAT_000597d8), 0 < iVar1) {
      FUN_0002ef0c(DAT_000597d8,auStack_28);
      FUN_0002ef20(auStack_28);
      uVar2 = FUN_0002efa8(auStack_28);
      FUN_0002d028(10);
      FUN_000222b8(uVar2);
      FUN_0002d130(10);
    }
    FUN_0002eeb4();
    DAT_000597d8 = 0;
    if (DAT_000597dc != 0) {
      iVar1 = FUN_0002fbbc(&DAT_000597dc);
      while (iVar1 != 0) {
        FUN_0002d028(10);
        FUN_000222b8(iVar1);
        FUN_0002d130(10);
        iVar1 = FUN_0002fbbc(&DAT_000597dc);
      }
    }
    DAT_000597dc = 0;
    FUN_0002d028(10);
  }
  return;
}
