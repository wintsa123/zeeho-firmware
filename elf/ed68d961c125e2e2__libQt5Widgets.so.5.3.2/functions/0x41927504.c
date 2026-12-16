// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QStyledItemDelegate::QStyledItemDelegate、QAbstractItemView::setItemDelegate、QAbstractSlider::setRange、QObject::connect，使用字符串 "2actionTriggered(int)"，读写参数对象字段。
// 名称：FUN_41927504
// 地址：0x41927504
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41927504(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QStyledItemDelegate *this;
  QObject *pQVar1;
  undefined4 uStack_1c;

  pQVar1 = *(QObject **)(param_1 + 4);
  uStack_1c = param_4;
  this = operator_new(8);
  QStyledItemDelegate::QStyledItemDelegate(this,pQVar1);
  QAbstractItemView::setItemDelegate((QAbstractItemDelegate *)pQVar1);
  QAbstractSlider::setRange(*(QAbstractSlider **)(param_1 + 0x134),0,0);
  QAbstractSlider::setRange(*(QAbstractSlider **)(param_1 + 0x130),0,0);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x134),"2actionTriggered(int)"
                   ,pQVar1,"1verticalScrollbarAction(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x130),"2actionTriggered(int)"
                   ,pQVar1,"1horizontalScrollbarAction(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x134),"2valueChanged(int)",
                   pQVar1,"1verticalScrollbarValueChanged(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x130),"2valueChanged(int)",
                   pQVar1,"1horizontalScrollbarValueChanged(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QWidget::setBackgroundRole(*(QWidget **)(param_1 + 0x150),9);
  QWidget::setAttribute(pQVar1,0xe,1);
  return;
}
