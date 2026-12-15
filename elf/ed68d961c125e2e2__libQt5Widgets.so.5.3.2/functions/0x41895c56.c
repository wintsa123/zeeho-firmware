// 功能：构造 QWindowContainer 对象。
// 名称：QWindowContainer
// 地址：0x41895c56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowContainer::QWindowContainer(QWindow*, QWidget*, QFlags<Qt::WindowType>) */

QWindowContainer * __thiscall
QWindowContainer::QWindowContainer
          (QWindowContainer *this,int param_1,undefined4 param_2,undefined4 param_4)

{
  QWidgetPrivate *this_00;
  QWindow *pQVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = operator_new(0x124);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x100) = 0;
  *(undefined4 *)(this_00 + 0x104) = 0;
  *(undefined4 *)(this_00 + 0x108) = 0;
  *(undefined ***)this_00 = &PTR_FUN_41895ff8_1_41a28d10;
  QWindow::QWindow((QWindow *)(this_00 + 0x10c),(QScreen *)0x0);
  this_00[0x120] = (QWidgetPrivate)((byte)this_00[0x120] & 0xfe);
  QWidget::QWidget((QWidget *)this,this_00,param_2,param_4);
  *(undefined ***)this = &PTR_metaObject_41a3058c;
  *(undefined ***)(this + 8) = &PTR__QWindowContainer_41a3065c;
  if (param_1 == 0) {
    local_34 = 1;
    uStack_30 = 0xcd;
    local_2c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwindowcontainer.cpp";
    local_28 = "QWindowContainer::QWindowContainer(QWindow*, QWidget*, Qt::WindowFlags)";
    local_24 = "default";
    QMessageLogger::warning((char *)&local_34,"QWindowContainer: embedded window cannot be null");
  }
  else {
    iVar2 = *(int *)(this + 4);
    FUN_4186e10c(iVar2 + 0x100,param_1);
    pQVar1 = (QWindow *)FUN_4186e0fe(iVar2 + 0x100);
    QWindow::setParent(pQVar1);
    QWidget::setAcceptDrops((QWidget *)this,true);
    QObject::connect((Connection *)&local_34,QCoreApplication::self,"2focusWindowChanged(QWindow*)",
                     this,"1focusWindowChanged(QWindow*)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
  }
  return this;
}
