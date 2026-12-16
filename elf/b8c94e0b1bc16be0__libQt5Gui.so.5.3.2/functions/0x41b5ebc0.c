// 功能：QGradient：设置 ColorAt。
// 名称：setColorAt
// 地址：0x41b5ebc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGradient::setColorAt(float, QColor const&) */

void __thiscall QGradient::setColorAt(QGradient *this,float param_1,QColor *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QGradient *pQVar4;
  float local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (((param_1 <= 1.0) && (0.0 <= param_1)) || (iVar1 = qIsNaN(param_1), iVar1 != 0)) {
    iVar1 = qIsNaN(param_1);
    iVar2 = *(int *)(this + 8);
    if (iVar1 == 0) {
      iVar1 = 0;
      while ((iVar1 < *(int *)(iVar2 + 4) &&
             (*(float *)(iVar1 * 0x14 + iVar2 + *(int *)(iVar2 + 0xc)) < param_1))) {
        iVar1 = iVar1 + 1;
      }
    }
    else {
      iVar1 = 0;
    }
    iVar3 = iVar1 * 0x14;
    pQVar4 = this + 8;
    if ((iVar1 < *(int *)(iVar2 + 4)) &&
       (*(float *)(iVar2 + iVar3 + *(int *)(iVar2 + 0xc)) == param_1)) {
      FUN_41b5fc7a(pQVar4);
      QColor::operator=((QColor *)
                        (*(int *)(this + 8) + iVar3 + *(int *)(*(int *)(this + 8) + 0xc) + 4),
                        param_2);
      return;
    }
    local_34 = param_1;
    QColor::QColor((QColor *)&uStack_30,param_2);
    FUN_41b5fc7a(pQVar4);
    FUN_41b5fb9e(pQVar4,*(int *)(this + 8) + iVar3 + *(int *)(*(int *)(this + 8) + 0xc),1,&local_34)
    ;
  }
  else {
    local_34 = 1.4013e-45;
    uStack_30 = 0x550;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qbrush.cpp";
    local_28 = "void QGradient::setColorAt(qreal, const QColor&)";
    local_24 = "default";
    QMessageLogger::warning
              ((char *)&local_34,
               "QGradient::setColorAt: Color position must be specified in the range 0 to 1");
  }
  return;
}
