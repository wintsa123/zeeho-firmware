// 功能：析构 DashClustorView 对象。
// 名称：~DashClustorView
// 地址：0xe09c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorView::~DashClustorView() */

DashClustorView * __thiscall DashClustorView::~DashClustorView(DashClustorView *this)

{
  QDebug *this_00;
  int *piVar1;
  QTextStream *local_3c;
  int local_38;
  QDebug aQStack_34 [4];
  QDateTime aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined **)(this + 8) = &DAT_02129b5c;
  local_2c = 1;
  uStack_28 = 0x39;
  *(undefined ***)this = &PTR_metaObject_02129a8c;
  local_24 = "dashclustorview/dashclustorview.cpp";
  local_20 = "virtual DashClustorView::~DashClustorView()";
  local_1c = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT] [DashClusterView]:");
  piVar1 = (int *)QDebug::operator<<(this_00,"~DashClustorView");
  QTextStream::operator<<((QTextStream *)*piVar1,0x39);
  if (((QTextStream *)*piVar1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*piVar1,' ');
  }
  local_38 = *piVar1;
  *(int *)(local_38 + 0xc) = *(int *)(local_38 + 0xc) + 1;
  QDateTime::currentDateTime();
  ::operator<<((QDebug *)&local_3c,(QDebug *)&local_38,aQStack_30);
  endl(local_3c);
  QDebug::~QDebug((QDebug *)&local_3c);
  QDateTime::~QDateTime(aQStack_30);
  QDebug::~QDebug((QDebug *)&local_38);
  QDebug::~QDebug(aQStack_34);
  QWidget::~QWidget((QWidget *)this);
  return this;
}
