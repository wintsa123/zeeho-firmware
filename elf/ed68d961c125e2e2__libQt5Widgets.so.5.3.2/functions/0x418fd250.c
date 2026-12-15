// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418fe722、QAbstractSlider::value、VectorSignedToFloat、QPainter::translate、FUN_418a77a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418fd250
// 地址：0x418fd250
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fd250(int param_1,QPointF *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  QRectF *pQVar3;
  int *piVar4;
  QPainter *pQVar5;
  uint in_fpscr;
  float fVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int iStack_24;

  iVar1 = FUN_418fe722();
  iVar2 = QAbstractSlider::value(*(QAbstractSlider **)(param_1 + 0x134));
  local_50 = *(undefined4 *)(param_3 + 0xc);
  uStack_4c = *(undefined4 *)(param_3 + 0x10);
  uStack_48 = *(undefined4 *)(param_3 + 0x14);
  uStack_44 = *(undefined4 *)(param_3 + 0x18);
  local_30 = VectorSignedToFloat(-iVar1,(byte)(in_fpscr >> 0x16) & 3);
  local_2c = VectorSignedToFloat(-iVar2,(byte)(in_fpscr >> 0x16) & 3);
  QPainter::translate(param_2);
  FUN_418a77a6(&local_50,iVar1,iVar2);
  QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
  QTextDocument::documentLayout();
  pQVar3 = (QRectF *)QMetaObject::cast((QObject *)&QTextDocumentLayout::staticMetaObject);
  if (pQVar3 != (QRectF *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    local_38 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_34 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_40 = 0;
    local_3c = 0;
    FUN_41876aaa((QWidget *)&local_30,&local_40);
    QTextDocumentLayout::setViewport(pQVar3);
  }
  pQVar5 = *(QPainter **)(param_1 + 0x18c);
  FUN_41876aaa((QWidget *)&local_30,&local_50);
  QWidgetTextControl::drawContents(pQVar5,(QRectF *)param_2,(QWidget *)&local_30);
  if (pQVar3 != (QRectF *)0x0) {
    local_40 = 0;
    local_3c = 0;
    local_38 = -1;
    local_34 = -1;
    FUN_41876aaa((QWidget *)&local_30,&local_40);
    QTextDocumentLayout::setViewport(pQVar3);
  }
  if ((*(int *)(*(int *)(param_1 + 0x1bc) + 4) != 0) &&
     (iVar1 = QTextDocument::isEmpty(), iVar1 != 0)) {
    QWidgetTextControl::palette();
    piVar4 = (int *)QPalette::brush((QWidget *)&local_30,4,6);
    iVar1 = *piVar4;
    local_40 = *(undefined4 *)(iVar1 + 8);
    local_3c = *(undefined4 *)(iVar1 + 0xc);
    local_38 = *(undefined4 *)(iVar1 + 0x10);
    local_34 = CONCAT22(local_34._2_2_,(short)*(undefined4 *)(iVar1 + 0x14));
    QPalette::~QPalette((QPalette *)&local_30);
    QColor::setAlpha((int)&local_40);
    QPainter::setPen((QColor *)param_2);
    fVar6 = (float)QTextDocument::documentMargin();
    iVar1 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    local_30 = (int)fVar6;
    local_28 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) - local_30;
    iStack_24 = (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) - local_30;
    local_2c = local_30;
    QPainter::drawText((QRect *)param_2,(int)&local_30,(QString *)0x1020,(QRect *)(param_1 + 0x1bc))
    ;
  }
  return;
}
