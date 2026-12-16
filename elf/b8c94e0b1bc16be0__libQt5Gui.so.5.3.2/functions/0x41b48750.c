// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::toInt、QVariant::toString、FUN_41ae827e、QString::endsWith、QString::chop，操作全局量 LAB_41b4878a、LAB_41bcd300_1，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41b48750
// 地址：0x41b48750
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b48750(int *param_1,QFont *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  Private *pPVar4;
  float fVar5;
  QString aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;

  if (*param_1 == 6) {
    uVar1 = QVariant::toInt((bool *)(param_1 + 2));
    switch(uVar1) {
    case 5:
      uVar1 = 0xffffffff;
      break;
    case 6:
      uVar1 = 0;
      break;
    case 7:
      *param_3 = 1;
      return 1;
    case 8:
      uVar1 = 2;
      break;
    case 9:
      uVar1 = 3;
      break;
    default:
      goto LAB_41b4878a;
    }
    *param_3 = uVar1;
    return 1;
  }
  if (*param_1 != 3) {
LAB_41b4878a:
    return 0;
  }
  pPVar4 = (Private *)(param_1 + 2);
  QVariant::toString();
  FUN_41ae827e((QVariant *)&local_28,&LAB_41bcd300_1);
  iVar2 = QString::endsWith(aQStack_2c,local_28,uStack_24,0);
  if (iVar2 == 0) {
    FUN_41ae827e((QVariant *)&local_28,&DAT_41bcd1be);
    iVar2 = QString::endsWith(aQStack_2c,local_28,uStack_24,0);
    if (iVar2 != 0) {
      QString::chop((int)aQStack_2c);
      QVariant::QVariant((QVariant *)&local_28,aQStack_2c);
      std::swap<QVariant::Private>(pPVar4,(Private *)&local_28);
      QVariant::~QVariant((QVariant *)&local_28);
      iVar2 = QVariant::convert((int)pPVar4);
      if (iVar2 != 0) {
        iVar3 = QVariant::toInt((bool *)pPVar4);
        QFont::setPixelSize(param_2,iVar3);
        goto LAB_41b487f4;
      }
    }
  }
  else {
    QString::chop((int)aQStack_2c);
    QVariant::QVariant((QVariant *)&local_28,aQStack_2c);
    std::swap<QVariant::Private>(pPVar4,(Private *)&local_28);
    QVariant::~QVariant((QVariant *)&local_28);
    iVar2 = QVariant::convert((int)pPVar4);
    if (iVar2 != 0) {
      fVar5 = (float)QVariant::toReal((bool *)pPVar4);
      QFont::setPointSizeF(param_2,fVar5);
      goto LAB_41b487f4;
    }
  }
  iVar2 = 0;
LAB_41b487f4:
  FUN_41ad6ade(aQStack_2c);
  return iVar2;
}
