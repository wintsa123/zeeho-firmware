// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00012890，操作全局量 DAT_00024148、DAT_00024140，根据条件分支处理。
// 名称：FUN_000114cc
// 地址：0x114cc
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

void FUN_000114cc(int param_1)

{
  int iVar1;
  bool bVar2;

  if ((int)DAT_00024148 != gWidth || (int)DAT_00024148 - DAT_00024140._4_4_ != gWidth) {
    bVar2 = (int)DAT_00024148 == DAT_00024140._4_4_;
    iVar1 = (int)DAT_00024148 - DAT_00024140._4_4_;
    if (!bVar2) {
      iVar1 = gWidth;
    }
    if ((!bVar2 && gWidth != 0) &&
        iVar1 < 0 == (bVar2 && SBORROW4((int)DAT_00024148,DAT_00024140._4_4_))) {
      FUN_00012890(gWidth * (param_1 - DAT_00024140._4_4_));
      return;
    }
  }
  return;
}
