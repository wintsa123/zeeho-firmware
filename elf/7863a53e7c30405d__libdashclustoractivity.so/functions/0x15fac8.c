// 功能：显示更新信息：把 std::string 转 QString 并按 \\n 分行，清空 QPlainTextEdit 后逐行 appendPlainText，滚动到底部并刷新。
// 名称：slot_ShowUpdateInfo
// 地址：0x15fac8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::slot_ShowUpdateInfo(std::__cxx11::string) */

void __thiscall SystemUpgrade::slot_ShowUpdateInfo(SystemUpgrade *this,string *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c;
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0xc0;
  local_2c = "../Menu/Upgrade/systemupgrade.cpp";
  local_28 = "void SystemUpgrade::slot_ShowUpdateInfo(std::string)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_3c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewVersion::slot_ShowUpdateInfo");
  QString::fromStdString(aQStack_38,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_ShowUpdateInfo");
  QDebug::operator<<(pQVar1,0xc0);
  QString::~QString(aQStack_38);
  QDebug::~QDebug((QDebug *)&local_3c);
  QPlainTextEdit::clear();
  QString::fromStdString((QString *)&local_3c,param_2);
  if (0x13 < *(int *)(local_3c + 4)) {
    QString::mid((int)aQStack_38,(int)&local_3c);
    while( true ) {
      QString::QString((QString *)&local_34,"\\n");
      iVar2 = QString::indexOf(aQStack_38,(QString *)&local_34,0,1);
      QString::~QString((QString *)&local_34);
      if (iVar2 == -1) break;
      QString::left((int)&local_34);
      QString::remove((int)aQStack_38,0);
      QPlainTextEdit::appendPlainText(*(QString **)(this + 0xa0));
      QString::~QString((QString *)&local_34);
    }
    QPlainTextEdit::appendPlainText(*(QString **)(this + 0xa0));
    QString::~QString(aQStack_38);
  }
  uVar3 = QAbstractScrollArea::verticalScrollBar();
  QAbstractSlider::triggerAction(uVar3,5);
  QWidget::update();
  QString::~QString((QString *)&local_3c);
  return;
}
