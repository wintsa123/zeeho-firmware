// 功能：取消 OTA 请求：打印日志、停止定时器并调用 BaseWidget::slots_theme_chage 刷新主题。
// 名称：otaCancelOtaReq
// 地址：0x15ecf0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::otaCancelOtaReq() */

void __thiscall SystemUpgradeBaseView::otaCancelOtaReq(SystemUpgradeBaseView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x7f;
  local_1c = "../Menu/Upgrade/systemupgradebaseview.cpp";
  local_18 = "void SystemUpgradeBaseView::otaCancelOtaReq()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgradeBaseView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"otaCancelOtaReq");
  QDebug::operator<<(pQVar1,0x7f);
  QDebug::~QDebug(aQStack_28);
  if ((*(int *)(this + 0x268) == 0) && (-1 < *(int *)(*(int *)(this + 0x264) + 0xbc))) {
    QTimer::stop();
  }
  if (*(BaseWidget **)(*(int *)(this + 4) + 8) != (BaseWidget *)0x0) {
    BaseWidget::slots_theme_chage(*(BaseWidget **)(*(int *)(this + 4) + 8),0);
  }
  return;
}
