// 功能：QPixmap：转换 FromImage。
// 名称：convertFromImage
// 地址：0x41afbf2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::convertFromImage(QImage const&, QFlags<Qt::ImageConversionFlag>) */

byte __thiscall QPixmap::convertFromImage(QPixmap *this,QImage *param_1,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  QPixmap aQStack_28 [24];

  detach(this);
  iVar2 = QImage::isNull(param_1);
  if ((iVar2 == 0) && (piVar3 = *(int **)(this + 0xc), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x10))(piVar3,param_1,param_3);
  }
  else {
    fromImage(aQStack_28,param_1,param_3);
    FUN_41aee0e2(this,aQStack_28);
    ~QPixmap(aQStack_28);
  }
  bVar1 = isNull(this);
  return bVar1 ^ 1;
}
