// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、QMetaObject::cast、QWidget::setFocusPolicy、QSizePolicy::setControlType、QWidget::setSizePolicy，使用字符串 "2pressed()"，读写参数对象字段。
// 名称：FUN_41903fd0
// 地址：0x41903fd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41903fd0(QWidgetPrivate *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  QWidget *this;
  undefined4 local_1c;

  this = *(QWidget **)(param_1 + 4);
  piVar1 = (int *)QWidget::style(this);
  uVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x34,0,this,0);
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x154) = uVar2;
  iVar3 = QMetaObject::cast((QObject *)&QToolBar::staticMetaObject);
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  param_1[0x164] = (QWidgetPrivate)((byte)param_1[0x164] & 0xf0 | (iVar3 != 0) << 3);
  QWidget::setFocusPolicy(this,1);
  local_1c = 0;
  QSizePolicy::setControlType((QSizePolicy *)&local_1c,0x4000);
  QWidget::setSizePolicy(this,local_1c);
  QObject::connect((Connection *)&local_1c,this,"2pressed()",this,"1_q_buttonPressed()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  QWidgetPrivate::setLayoutItemMargins(param_1,0x2a,0);
  return;
}
