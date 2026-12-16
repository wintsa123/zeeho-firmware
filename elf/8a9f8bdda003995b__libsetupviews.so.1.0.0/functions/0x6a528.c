// 功能：SetupView::delChildeSetting：子设置层级到根时发出 exitSetupSig，且非嵌套时通过 ActivityManager 以 "setup" 结束设置界面；否则删除当前视图。
// 名称：delChildeSetting
// 地址：0x6a528
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::delChildeSetting() */

void __thiscall SetupView::delChildeSetting(SetupView *this)

{
  int *piVar1;
  QDebug *pQVar2;
  code *pcVar3;
  QDebug aQStack_30 [4];
  int *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x3c) == *(int *)(this + 0x34)) {
    exitSetupSig(this);
    if (this[0x44] == (SetupView)0x0) {
      local_2c = (int *)0x1;
      uStack_28 = 0x137;
      local_24 = "src/setupviewImpl.cpp";
      local_20 = "void SetupView::delChildeSetting()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
      QDebug::operator<<(pQVar2,"in root position,stop setup");
      QDebug::~QDebug(aQStack_30);
      spappframework::ActivityManager::self();
      piVar1 = local_2c;
      pcVar3 = *(code **)(*local_2c + 0xc);
      QString::QString((QString *)aQStack_30,"setup");
      (*pcVar3)(piVar1,aQStack_30);
      QString::~QString((QString *)aQStack_30);
      QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
                ((QSharedPointer<spappframework::ActivityManager> *)&local_2c);
    }
  }
  else {
    local_2c = (int *)0x1;
    uStack_28 = 0x13b;
    local_24 = "src/setupviewImpl.cpp";
    local_20 = "void SetupView::delChildeSetting()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
    QDebug::operator<<(pQVar2,"delete current view");
    QDebug::~QDebug(aQStack_30);
    QObject::deleteLater();
  }
  return;
}
