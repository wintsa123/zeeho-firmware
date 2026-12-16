// 功能：BaseTheme：更新 剩余续航里程。
// 名称：updateRemaindMileage
// 地址：0x59ec8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateRemaindMileage(QString) */

void BaseTheme::updateRemaindMileage
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QString *pQVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  pQVar1 = *(QString **)(param_1 + 0xe4);
  if (pQVar1 != (QString *)0x0) {
    uStack_20 = param_3;
    uStack_1c = param_4;
    if (*(int *)(param_1 + 0x1bc) == 0) {
      uVar2 = param_2;
      QString::QString((QString *)&uStack_20,"%1km");
      QString::arg((QString *)&uStack_1c,(QString *)&uStack_20,param_2,0,0x20,uVar2);
      QGraphicsTextItem::setPlainText(pQVar1);
    }
    else {
      uVar2 = param_2;
      QString::QString((QString *)&uStack_20,"%1mi");
      QString::arg((QString *)&uStack_1c,(QString *)&uStack_20,param_2,0,0x20,uVar2);
      QGraphicsTextItem::setPlainText(pQVar1);
    }
    QString::~QString((QString *)&uStack_1c);
    QString::~QString((QString *)&uStack_20);
  }
  return;
}
