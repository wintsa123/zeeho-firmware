// 功能：QLocale：设置 Default。
// 名称：setDefault
// 地址：0x415016a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::setDefault(QLocale const&) */

void QLocale::setDefault(QLocale *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  DAT_4178d4fc = **(undefined4 **)param_1;
  DAT_4178d4f8 = numberOptions(param_1);
  if (DAT_4178d460 == -1) {
    uVar1 = FUN_415013f0();
    FUN_415020fe(uVar1,param_1,extraout_r2,in_r3);
    return;
  }
  return;
}
