// 功能：BaseWidget::button_long_click_down：下键长按动作；打日志后置 this[0x1ba]=1，调用 this+0x44 对象 vtable+0xec 返回 0 且 this[0x1b9] 非 0 时，调用 IpcModule::ipc_set_camera((uchar)*(this+0x50))。
// 名称：button_long_click_down
// 地址：0xfefac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_long_click_down() */

void __thiscall BaseWidget::button_long_click_down(BaseWidget *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x67d;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::button_long_click_down()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x67d);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_long_click_down");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_long_click_down");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  this[0x1ba] = (BaseWidget)0x1;
  iVar2 = (**(code **)(**(int **)(this + 0x44) + 0xec))();
  if ((iVar2 == 0) && (this[0x1b9] != (BaseWidget)0x0)) {
    IpcModule::ipc_set_camera((uchar)*(undefined4 *)(this + 0x50));
  }
  return;
}
