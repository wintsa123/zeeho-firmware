// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、operator_new、QWidget::QWidget、QWidget::setAttribute、QWidget::setAutoFillBackground，使用字符串 "qt_qmainwindow_extended_splitter"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e6e5c
// 地址：0x418e6e5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418e6e5c(QLayout *param_1,undefined4 param_2)

{
  QString *pQVar1;
  undefined4 uVar2;
  QWidget *pQVar3;
  QString *local_20;
  undefined4 local_1c;

  local_20 = (QString *)0x0;
  local_1c = param_2;
  if (*(int *)(*(int *)(param_1 + 0x3ac) + 0xc) == *(int *)(*(int *)(param_1 + 0x3ac) + 8)) {
    uVar2 = QLayout::parentWidget(param_1);
    pQVar3 = operator_new(0x18);
    QWidget::QWidget(pQVar3,uVar2,0);
    local_20 = (QString *)pQVar3;
    QWidget::setAttribute(pQVar3,0x47,1);
    QWidget::setAutoFillBackground((QWidget *)local_20,false);
    pQVar1 = local_20;
    local_1c = QString::fromLatin1_helper("qt_qmainwindow_extended_splitter",0x20);
    QObject::setObjectName(pQVar1);
    FUN_4186e0ca(&local_1c);
  }
  else {
    local_20 = (QString *)FUN_418e79fc(param_1 + 0x3ac);
  }
  FUN_4188b104(param_1 + 0x3a8,&local_20,&local_1c);
  return local_20;
}
