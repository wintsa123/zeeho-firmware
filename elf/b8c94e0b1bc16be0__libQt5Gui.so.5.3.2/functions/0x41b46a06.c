// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFontMetrics::QFontMetrics、QFontMetrics::xHeight、FUN_41ad8038、QFontMetrics::height、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：FUN_41b46a06
// 地址：0x41b46a06
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b46a06(float *param_1,QFont *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  QFont *pQStack_14;
  undefined4 uStack_10;

  pQStack_14 = param_2;
  uStack_10 = param_3;
  if (param_1[1] == 2.8026e-45) {
    QFontMetrics::QFontMetrics((QFontMetrics *)&pQStack_14,param_2);
    uVar1 = QFontMetrics::xHeight((QFontMetrics *)&pQStack_14);
  }
  else {
    if (param_1[1] != 4.2039e-45) {
      uVar1 = FUN_41ad8038(*param_1);
      return uVar1;
    }
    QFontMetrics::QFontMetrics((QFontMetrics *)&pQStack_14,param_2);
    uVar1 = QFontMetrics::height((QFontMetrics *)&pQStack_14);
  }
  fVar2 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = FUN_41ad8038(fVar2 * *param_1);
  QFontMetrics::~QFontMetrics((QFontMetrics *)&pQStack_14);
  return uVar1;
}
