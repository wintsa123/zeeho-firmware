// 功能：QEasingCurve：设置 类型。
// 名称：setType
// 地址：0x414f9f88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::setType(QEasingCurve::Type) */

void QEasingCurve::setType(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint local_1c;
  undefined4 uStack_18;
  char *local_14;

  uVar1 = *(uint *)*param_1;
  if (uVar1 != param_2) {
    if (param_2 < 0x2f) {
      local_1c = param_2;
      uStack_18 = param_3;
      local_14 = (char *)param_4;
      FUN_414f9cf4((uint *)*param_1,param_2,param_2,uVar1,param_1);
    }
    else {
      local_1c = 1;
      uStack_18 = 0x56d;
      local_14 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qeasingcurve.cpp"
      ;
      QMessageLogger::warning((char *)&local_1c,"QEasingCurve: Invalid curve type %d");
    }
  }
  return;
}
