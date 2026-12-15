// 功能：QMainWindow：添加 ToolBar。
// 名称：addToolBar
// 地址：0x418e3e3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::addToolBar(Qt::ToolBarArea, QToolBar*) */

void __thiscall QMainWindow::addToolBar(QMainWindow *this,uint param_2,QObject *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((param_2 < 9) && ((1 << (param_2 & 0xff) & 0x116U) != 0)) {
    iVar3 = *(int *)(this + 4);
    QObject::disconnect((QObject *)this,"2iconSizeChanged(QSize)",param_3,
                        "1_q_updateIconSize(QSize)");
    QObject::disconnect((QObject *)this,"2toolButtonStyleChanged(Qt::ToolButtonStyle)",param_3,
                        "1_q_updateToolButtonStyle(Qt::ToolButtonStyle)");
    if ((*(int *)(*(int *)(param_3 + 4) + 0x120) != 0) &&
       (*(char *)(*(int *)(*(int *)(param_3 + 4) + 0x120) + 8) != '\0')) {
      bVar1 = (bool)isAnimated(this);
      setAnimated(this,false);
      FUN_41900e64(*(undefined4 *)(param_3 + 4));
      setAnimated(this,bVar1);
    }
    iVar2 = FUN_418e5324(*(undefined4 *)(iVar3 + 0x100),param_3);
    if (iVar2 == 0) {
      QLayout::removeWidget(*(QLayout **)(iVar3 + 0x100),(QWidget *)param_3);
    }
    else {
      FUN_418e4d40(*(undefined4 *)(iVar3 + 0x100));
    }
    FUN_41900cd4(*(undefined4 *)(param_3 + 4),iVar3 + 0x104);
    FUN_419008cc(*(undefined4 *)(param_3 + 4),*(undefined4 *)(iVar3 + 0x110));
    QObject::connect((Connection *)&local_34,this,"2iconSizeChanged(QSize)",param_3,
                     "1_q_updateIconSize(QSize)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,this,"2toolButtonStyleChanged(Qt::ToolButtonStyle)",
                     param_3,"1_q_updateToolButtonStyle(Qt::ToolButtonStyle)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    FUN_418e4d8c(*(undefined4 *)(iVar3 + 0x100),param_2,param_3,1);
  }
  else {
    local_34 = 1;
    uStack_30 = 0x2c6;
    local_2c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qmainwindow.cpp";
    local_28 = "bool checkToolBarArea(Qt::ToolBarArea, const char*)";
    local_24 = "default";
    QMessageLogger::warning
              ((char *)&local_34,"%s: invalid \'area\' argument","QMainWindow::addToolBar");
  }
  return;
}
