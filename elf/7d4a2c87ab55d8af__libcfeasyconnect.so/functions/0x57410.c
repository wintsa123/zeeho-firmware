// 功能：BaseDialog：显示 WarnView。
// 名称：showWarnView
// 地址：0x57410
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseDialog::showWarnView(bool) */

void __thiscall BaseDialog::showWarnView(BaseDialog *this,bool param_1)

{
  int iVar1;
  QGraphicsView *this_00;
  QDebug *pQVar2;
  QString *pQVar3;
  QWidget *pQVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1) {
    if (*(int *)(this + 0x7c) != 0) {
      return;
    }
    iVar1 = ConfigWord::GetInstance();
    if (-1 < (int)((uint)*(byte *)(iVar1 + 0x19) << 0x1f)) {
      return;
    }
    pQVar4 = *(QWidget **)(*(int *)(this + 4) + 8);
    this_00 = operator_new(0x18);
    QGraphicsView::QGraphicsView(this_00,pQVar4);
    *(QGraphicsView **)(this + 0x7c) = this_00;
    *(undefined ***)this_00 = &PTR_metaObject_000cbd3c;
    *(undefined ***)(this_00 + 8) = &PTR__ActiveView_000cbe28;
    QGraphicsView::setScene((QGraphicsScene *)this_00);
    QGraphicsView::setViewportUpdateMode(*(undefined4 *)(this + 0x7c),0);
    QAbstractScrollArea::setVerticalScrollBarPolicy(*(undefined4 *)(this + 0x7c),1);
    QAbstractScrollArea::setHorizontalScrollBarPolicy(*(undefined4 *)(this + 0x7c),1);
    QWidget::setGeometry(*(int *)(this + 0x7c),-2,0,0x404);
    local_2c = 0;
    local_28 = 0;
    local_24 = (char *)0x44808000;
    local_20 = (char *)0x44160000;
    QGraphicsView::setSceneRect(*(QRectF **)(this + 0x7c));
    pQVar3 = *(QString **)(this + 0x7c);
    QString::QString((QString *)&local_2c,"background: transparent;");
    QWidget::setStyleSheet(pQVar3);
    QString::~QString((QString *)&local_2c);
    QWidget::show();
    QWidget::raise();
    local_2c = 1;
    local_28 = 0x4a7;
    local_24 = "../../../baseview/basedialog.cpp";
    local_20 = "void BaseDialog::showWarnView(bool)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"BaseDialog::showWarnView_show");
    QDebug::operator<<(pQVar2,0x4a7);
  }
  else {
    if (*(int *)(this + 0x7c) == 0) {
      return;
    }
    QWidget::close();
    if (*(int **)(this + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x7c) + 0x10))();
    }
    *(undefined4 *)(this + 0x7c) = 0;
    QCoreApplication::processEvents();
    local_2c = 1;
    local_28 = 0x4b1;
    local_24 = "../../../baseview/basedialog.cpp";
    local_20 = "void BaseDialog::showWarnView(bool)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"BaseDialog::showWarnView_hide");
    QDebug::operator<<(pQVar2,0x4b1);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
