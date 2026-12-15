// 功能：MyQGraphicsPixmapItem::itemChange：当 change 类型为 2 且 QVariant::toUInt()==1 时，检查当前 pixmap 是否为空，若为空则用 this+0x10 保存的 QString 路径重新加载 QPixmap 并 setPixmap 设置，随后清除该路径字符串（置 shared_null 并析构），输出日志，最后调基类 QGraphicsItem::itemChange。
// 名称：itemChange
// 地址：0x18053c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MyQGraphicsPixmapItem::itemChange(QGraphicsItem::GraphicsItemChange, QVariant const&) */

undefined4
MyQGraphicsPixmapItem::itemChange(undefined4 param_1,int param_2,int param_3,bool *param_4)

{
  int iVar1;
  QTextStream *pQVar2;
  undefined4 *puVar3;
  QTextStream *local_48;
  QString aQStack_44 [4];
  undefined4 *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  if (((param_3 == 2) && (iVar1 = QVariant::toUInt(param_4), iVar1 == 1)) &&
     (*(int *)(*(int *)(param_2 + 0x10) + 4) != 0)) {
    QGraphicsPixmapItem::pixmap();
    iVar1 = QPixmap::isNull();
    QPixmap::~QPixmap((QPixmap *)&local_40);
    if (iVar1 != 0) {
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)(param_2 + 0x10),0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(param_2 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_40);
      local_40 = (undefined4 *)0x1;
      uStack_3c = 0x1c;
      local_38 =
      "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../baseview/MyQGraphicsPixmapItem.h"
      ;
      local_34 =
      "virtual QVariant MyQGraphicsPixmapItem::itemChange(QGraphicsItem::GraphicsItemChange, const QVariant&)"
      ;
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = local_48;
      QString::fromUtf8_helper((char *)aQStack_44,0x20e7b3f);
      QTextStream::operator<<(pQVar2,aQStack_44);
      QString::~QString(aQStack_44);
      if (local_48[0x14] != (QTextStream)0x0) {
        QTextStream::operator<<(local_48,' ');
      }
      pQVar2 = (QTextStream *)QTextStream::operator<<(local_48,'\"');
      pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QString *)(param_2 + 0x10));
      QTextStream::operator<<(pQVar2,'\"');
      if (local_48[0x14] != (QTextStream)0x0) {
        QTextStream::operator<<(local_48,' ');
      }
      QDebug::~QDebug((QDebug *)&local_48);
    }
    puVar3 = *(undefined4 **)(param_2 + 0x10);
    if (puVar3 != &QArrayData::shared_null) {
      *(undefined4 **)(param_2 + 0x10) = &QArrayData::shared_null;
      local_40 = puVar3;
      QString::~QString((QString *)&local_40);
    }
  }
  QGraphicsItem::itemChange(param_1,(QPixmap *)(param_2 + 8),param_3,param_4);
  return param_1;
}
