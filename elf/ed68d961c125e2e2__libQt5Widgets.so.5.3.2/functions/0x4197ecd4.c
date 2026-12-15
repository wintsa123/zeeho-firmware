// 功能：实现 itemChange：处理相关业务逻辑；调用 QGraphicsWidget::itemChange、QVariant::toBool、QShowEvent::QShowEvent、QCoreApplication::sendEvent、testAttribute，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：itemChange
// 地址：0x4197ecd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::itemChange(QGraphicsItem::GraphicsItemChange, QVariant const&) */

undefined4
QGraphicsWidget::itemChange
          (undefined4 param_1,QObject *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  QEvent aQStack_2c [16];

  switch(param_3) {
  case 2:
    iVar1 = ::QVariant::toBool();
    if (iVar1 != 0) {
      QShowEvent::QShowEvent((QShowEvent *)aQStack_2c);
      QCoreApplication::sendEvent(param_2,aQStack_2c);
      iVar1 = testAttribute(param_2,0x2a);
      if (iVar1 == 0) {
        adjustSize();
        setAttribute(param_2,0x2a,0);
      }
      QShowEvent::~QShowEvent((QShowEvent *)aQStack_2c);
    }
  default:
    goto switchD_4197ece8_caseD_3;
  case 5:
    uVar2 = 0x83;
    break;
  case 9:
    FUN_419807a0(*(undefined4 *)(param_2 + 0xc));
    goto switchD_4197ece8_caseD_3;
  case 0xc:
    iVar1 = ::QVariant::toBool();
    if (iVar1 == 0) {
      QHideEvent::QHideEvent((QHideEvent *)aQStack_2c);
      QCoreApplication::sendEvent(param_2,aQStack_2c);
      QHideEvent::~QHideEvent((QHideEvent *)aQStack_2c);
    }
    goto switchD_4197ece8_caseD_3;
  case 0xd:
    uVar2 = 0x62;
    break;
  case 0xf:
    uVar2 = 0x15;
    break;
  case 0x12:
    uVar2 = 0xb7;
    break;
  case 0x14:
    uVar2 = 0xb8;
  }
  QEvent::QEvent(aQStack_2c,uVar2);
  QCoreApplication::sendEvent(param_2,aQStack_2c);
  QEvent::~QEvent(aQStack_2c);
switchD_4197ece8_caseD_3:
  QGraphicsItem::itemChange(param_1,param_2 + 8,param_3,param_4);
  return param_1;
}
