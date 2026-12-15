// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::removeEventFilter、QAbstractScrollArea::viewport、QAbstractScrollArea::verticalScrollBar、QObject::disconnect、QWidget::setParent，使用字符串 "2valueChanged(int)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c98cc
// 地址：0x418c98cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c98cc(QObject *param_1,QWidget *param_2)

{
  QObject *pQVar1;
  QBoxLayout *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  Connection aCStack_7c [4];
  undefined4 local_78 [24];

  if (*(QObject **)(param_1 + 0x40) != (QObject *)0x0) {
    QObject::removeEventFilter(*(QObject **)(param_1 + 0x40));
    pQVar1 = (QObject *)QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(param_1 + 0x40));
    QObject::removeEventFilter(pQVar1);
    pQVar1 = (QObject *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
    QObject::disconnect(pQVar1,"2valueChanged(int)",param_1,"1updateScrollers()");
    pQVar1 = (QObject *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
    QObject::disconnect(pQVar1,"2rangeChanged(int,int)",param_1,"1updateScrollers()");
    QObject::disconnect(*(QObject **)(param_1 + 0x40),"2destroyed()",param_1,"1viewDestroyed()");
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x10))();
    }
  }
  *(QWidget **)(param_1 + 0x40) = param_2;
  QWidget::setParent(param_2,(QWidget *)param_1);
  QWidget::setAttribute(*(undefined4 *)(param_1 + 0x40),0x58,0);
  QWidget::layout((QWidget *)param_1);
  pQVar2 = (QBoxLayout *)QMetaObject::cast((QObject *)&QBoxLayout::staticMetaObject);
  if (*(int *)(param_1 + 0x44) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  QBoxLayout::insertWidget(pQVar2,uVar6,*(undefined4 *)(param_1 + 0x40),0,0);
  uVar6 = *(undefined4 *)(param_1 + 0x40);
  local_78[0] = 0xdd0000;
  QSizePolicy::setControlType((QSizePolicy *)local_78,1);
  QWidget::setSizePolicy(uVar6,local_78[0]);
  QObject::installEventFilter(*(QObject **)(param_1 + 0x40));
  pQVar1 = (QObject *)QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(param_1 + 0x40));
  QObject::installEventFilter(pQVar1);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(*(QAbstractScrollArea **)(param_1 + 0x40),1);
  FUN_418c973a((QSizePolicy *)local_78,param_1);
  piVar3 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x3c));
  iVar4 = (**(code **)(*piVar3 + 0x78))
                    (piVar3,0x19,(QSizePolicy *)local_78,*(undefined4 *)(param_1 + 0x3c),0);
  if (iVar4 != 0) {
    QAbstractScrollArea::setVerticalScrollBarPolicy(*(QAbstractScrollArea **)(param_1 + 0x40),1);
  }
  piVar3 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x3c));
  iVar5 = (**(code **)(*piVar3 + 0x78))
                    (piVar3,0x13,(QSizePolicy *)local_78,*(undefined4 *)(param_1 + 0x3c),0);
  if (iVar4 != 0 || iVar5 != 0) {
    QWidget::setAttribute(*(undefined4 *)(param_1 + 0x40),2,1);
  }
  QAbstractItemView::setSelectionMode(*(QAbstractItemView **)(param_1 + 0x40),1);
  QFrame::setFrameStyle(*(int *)(param_1 + 0x40));
  QFrame::setLineWidth(*(QFrame **)(param_1 + 0x40),0);
  QAbstractItemView::setEditTriggers(*(QAbstractItemView **)(param_1 + 0x40),0);
  uVar6 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
  QObject::connect(aCStack_7c,uVar6,"2valueChanged(int)",param_1,"1updateScrollers()",0);
  QMetaObject::Connection::~Connection(aCStack_7c);
  uVar6 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
  QObject::connect(aCStack_7c,uVar6,"2rangeChanged(int,int)",param_1,"1updateScrollers()",0);
  QMetaObject::Connection::~Connection(aCStack_7c);
  QObject::connect(aCStack_7c,*(undefined4 *)(param_1 + 0x40),"2destroyed()",param_1,
                   "1viewDestroyed()",0);
  QMetaObject::Connection::~Connection(aCStack_7c);
  FUN_418b51e2((QSizePolicy *)local_78);
  return;
}
