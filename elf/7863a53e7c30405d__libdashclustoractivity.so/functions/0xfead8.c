// 功能：BaseWidget::button_long_click_re：返回键长按动作；打日志后置 this[0x1ba]=1；若 *(this+0x48)+0xdc 字节==0 则调用 this+0x44 对象 vtable+0xf4；否则 BaseDialog::hideFaultClick() 并读系统属性 persist.sys.customdialog（默认 yes），为 yes 时写回 no。
// 名称：button_long_click_re
// 地址：0xfead8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_long_click_re() */

void __thiscall BaseWidget::button_long_click_re(BaseWidget *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_b8 [4];
  QDateTime aQStack_b4 [4];
  QString aQStack_b0 [4];
  QString aQStack_ac [4];
  char local_a8 [4];
  undefined4 uStack_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;

  local_a8[0] = '\x01';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  uStack_a4 = 0x65b;
  local_a0 = "../../../baseview/basewidget.cpp";
  local_9c = "void BaseWidget::button_long_click_re()";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_b8,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_b0,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_ac);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_ac);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x65b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_long_click_re");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_long_click_re");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_ac);
  QString::~QString(aQStack_b0);
  QDateTime::~QDateTime(aQStack_b4);
  QDebug::~QDebug(aQStack_b8);
  this[0x1ba] = (BaseWidget)0x1;
  if (*(char *)(*(int *)(this + 0x48) + 0xdc) == '\0') {
    (**(code **)(**(int **)(this + 0x44) + 0xf4))();
  }
  else {
    BaseDialog::hideFaultClick();
    local_a8[0] = '\0';
    local_a8[1] = '\0';
    local_a8[2] = '\0';
    local_a8[3] = '\0';
    memset(&uStack_a4,0,0x7c);
    property_get("persist.sys.customdialog",local_a8,"yes");
    iVar2 = strcmp(local_a8,"yes");
    if (iVar2 == 0) {
      property_set("persist.sys.customdialog","no");
    }
  }
  return;
}
