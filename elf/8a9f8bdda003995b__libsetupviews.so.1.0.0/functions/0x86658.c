// 功能：析构 SetupTime 对象。
// 名称：~SetupTime
// 地址：0x86658
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTime::~SetupTime() */

SetupTime * __thiscall SetupTime::~SetupTime(SetupTime *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_001892f8;
  *(undefined ***)(this + 8) = &PTR__SetupTime_001893c8;
  QWidget::hide();
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0x24);
    *(undefined4 *)(this + 0x20) = 0;
  }
  local_24 = 1;
  uStack_20 = 0x4a;
  local_1c = "src/extendedview/setuptime.cpp";
  local_18 = "virtual SetupTime::~SetupTime()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setuptime.cpp]");
  QDebug::operator<<(pQVar1,"~SetupTime");
  QDebug::~QDebug(aQStack_28);
  QList<QString>::~QList((QList<QString> *)(this + 0x30));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
