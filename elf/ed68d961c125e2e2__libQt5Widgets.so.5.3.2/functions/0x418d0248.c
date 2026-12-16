// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layout、QMetaObject::cast、operator_new、QVBoxLayout::QVBoxLayout、QLayout::setMargin，使用字符串 "2activated(QDate)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d0248
// 地址：0x418d0248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d0248(QWidget *param_1,QObject *param_2)

{
  QBoxLayout *this;
  void *pvVar1;
  int iVar2;
  Connection aCStack_1c [4];

  QWidget::layout(param_1);
  this = (QBoxLayout *)QMetaObject::cast((QObject *)&QVBoxLayout::staticMetaObject);
  if (this == (QBoxLayout *)0x0) {
    this = operator_new(0x10);
    QVBoxLayout::QVBoxLayout((QVBoxLayout *)this,param_1);
    QLayout::setMargin((QLayout *)this,0);
    QBoxLayout::setSpacing(this,0);
  }
  if (((*(int *)(param_1 + 0x18) != 0) && (*(int *)(*(int *)(param_1 + 0x18) + 4) != 0)) &&
     (*(int **)(param_1 + 0x1c) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))();
  }
  if (param_2 == (QObject *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  if (pvVar1 != *(void **)(param_1 + 0x18)) {
    if (pvVar1 != (void *)0x0) {
      FUN_4186dfd8(pvVar1);
    }
    if (((*(int *)(param_1 + 0x18) != 0) && (iVar2 = FUN_4186e09c(), iVar2 == 0)) &&
       (*(void **)(param_1 + 0x18) != (void *)0x0)) {
      operator_delete(*(void **)(param_1 + 0x18));
    }
    *(void **)(param_1 + 0x18) = pvVar1;
    *(QObject **)(param_1 + 0x1c) = param_2;
  }
  if ((pvVar1 != (void *)0x0) && (iVar2 = FUN_4186e09c(pvVar1), iVar2 == 0)) {
    operator_delete(pvVar1);
  }
  QBoxLayout::addWidget(this,param_2,0,0);
  QObject::connect(aCStack_1c,param_2,"2activated(QDate)",param_1,"1dateSelected(QDate)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,param_2,"2clicked(QDate)",param_1,"1dateSelected(QDate)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,param_2,"2selectionChanged()",param_1,"1dateSelectionChanged()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QWidget::setFocus((QWidget *)param_2,7);
  return;
}
