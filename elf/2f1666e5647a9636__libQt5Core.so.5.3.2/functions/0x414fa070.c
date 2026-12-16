// 功能：QEasingCurve：设置 CustomType。
// 名称：setCustomType
// 地址：0x414fa070
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::setCustomType(float (*)(float)) */

void QEasingCurve::setCustomType(_func_float_float *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  char local_1c [8];
  char *local_14;

  if (in_r1 == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x7e;
    local_1c[5] = '\x05';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qeasingcurve.cpp"
    ;
    QMessageLogger::warning(local_1c,"Function pointer must not be null");
  }
  else {
    iVar1 = *(int *)param_1;
    *(int *)(iVar1 + 8) = in_r1;
    FUN_414f9cf4(iVar1,0x2f,in_r2,in_r3,param_1);
  }
  return;
}
