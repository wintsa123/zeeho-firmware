// 功能：SetupBtView::exitSlot：打印 exitSlot 日志后调用 QObject::deleteLater 销毁蓝牙设置视图。
// 名称：exitSlot
// 地址：0x7fffc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBtView::exitSlot() */

void SetupBtView::exitSlot(void)

{
  QDebug *this;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x50;
  local_1c = "src/extendedview/setupbt.cpp";
  local_18 = "void SetupBtView::exitSlot()";
  local_14 = "default";
  QMessageLogger::debug();
  this = (QDebug *)QDebug::operator<<(aQStack_28,"exitSlot");
  QDebug::operator<<(this,0x50);
  QDebug::~QDebug(aQStack_28);
  QObject::deleteLater();
  return;
}
