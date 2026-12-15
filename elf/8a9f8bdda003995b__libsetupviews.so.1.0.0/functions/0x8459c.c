// 功能：SetupDisplayView::reutrnBtnClicked：调用 QObject::deleteLater 关闭显示设置视图并打印退出日志。
// 名称：reutrnBtnClicked
// 地址：0x8459c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::reutrnBtnClicked() */

void SetupDisplayView::reutrnBtnClicked(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  QObject::deleteLater();
  local_1c = 1;
  uStack_18 = 0x49;
  local_14 = "src/extendedview/setupdisplay.cpp";
  local_10 = "void SetupDisplayView::reutrnBtnClicked()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupDisplayView]");
  QDebug::operator<<(pQVar1,"exit  setup display.");
  QDebug::~QDebug(aQStack_20);
  return;
}
