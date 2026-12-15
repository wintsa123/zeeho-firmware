// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QToolButton::QToolButton、QString::fromLatin1_helper、QObject::setObjectName、FUN_4186e0ca、QToolButton::setAutoRaise，使用字符串 "qt_menubar_ext_button"，并访问全局量 PTR_metaObject_41a2ad18，读写参数对象字段。
// 名称：FUN_418ed540
// 地址：0x418ed540
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QToolButton *
FUN_418ed540(QToolButton *param_1,QWidget *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 local_14;

  local_14 = param_4;
  QToolButton::QToolButton(param_1,param_2);
  *(undefined ***)param_1 = &PTR_metaObject_41a2ad18;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418efac0_1_41a2adf4;
  local_14 = QString::fromLatin1_helper("qt_menubar_ext_button",0x15);
  QObject::setObjectName((QString *)param_1);
  FUN_4186e0ca((QIcon *)&local_14);
  QToolButton::setAutoRaise(param_1,true);
  QToolButton::setPopupMode(param_1,2);
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  (**(code **)(*piVar1 + 0x80))
            ((QIcon *)&local_14,piVar1,0x1b,0,*(undefined4 *)(*(int *)(param_1 + 4) + 8));
  QAbstractButton::setIcon((QAbstractButton *)param_1,(QIcon *)&local_14);
  QIcon::~QIcon((QIcon *)&local_14);
  return param_1;
}
