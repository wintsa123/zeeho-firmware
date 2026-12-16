// 功能：ChargeWidget::itemChange：当 GraphicsItemChange 类型为 2 且 QVariant::toUInt()==0 时，从当前 pixmap 取 colorTable 重设 this+0xec 的调色板（mode 3 时写 +0x100=3），输出调试日志，最后调用 QGraphicsItem::itemChange 基类实现。
// 名称：itemChange
// 地址：0x17e430
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::itemChange(QGraphicsItem::GraphicsItemChange, QVariant const&) */

undefined4 ChargeWidget::itemChange(undefined4 param_1,int param_2,int param_3,bool *param_4)

{
  QTextStream *this;
  int iVar1;
  undefined4 uVar2;
  QTextStream *local_40;
  QVector<unsigned_int> aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  int local_24;

  if ((param_3 == 2) && (iVar1 = QVariant::toUInt(param_4), iVar1 == 0)) {
    QPixmap::QPixmap((QPixmap *)&local_38);
    uVar2 = *(undefined4 *)(param_2 + 0xf8);
    *(char **)(param_2 + 0xf8) = local_2c;
    local_2c = (char *)uVar2;
    if (local_24 == 3) {
      *(undefined4 *)(param_2 + 0x100) = 3;
      QPixmap::colorTable();
      QPixmap::setColorTable(param_2 + 0xec,aQStack_3c);
      QVector<unsigned_int>::~QVector(aQStack_3c);
    }
    QPixmap::~QPixmap((QPixmap *)&local_38);
    local_38 = 1;
    uStack_34 = 0x6a;
    local_30 =
    "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/dashclustoractivity/dashclustorview/app_ipc/src/chargewidget/chargewidget.h"
    ;
    local_2c =
    "virtual QVariant ChargeWidget::itemChange(QGraphicsItem::GraphicsItemChange, const QVariant&)";
    local_28 = "default";
    QMessageLogger::debug();
    this = local_40;
    QString::fromUtf8_helper((char *)aQStack_3c,0x20e27e7);
    QTextStream::operator<<(this,(QString *)aQStack_3c);
    QString::~QString((QString *)aQStack_3c);
    if (local_40[0x14] != (QTextStream)0x0) {
      QTextStream::operator<<(local_40,' ');
    }
    QDebug::~QDebug((QDebug *)&local_40);
  }
  QGraphicsItem::itemChange(param_1,param_2 + 8,param_3,param_4);
  return param_1;
}
