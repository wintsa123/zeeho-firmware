// 功能：ecAboutView：更新 VersionPromptShow。
// 名称：updateVersionPromptShow
// 地址：0x178890
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecAboutView::updateVersionPromptShow(int) */

void __thiscall ecAboutView::updateVersionPromptShow(ecAboutView *this,int param_1)

{
  QDebug *pQVar1;
  QString *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x1b5;
  local_24 = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_20 = "void ecAboutView::updateVersionPromptShow(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  QDebug::operator<<(pQVar1,"updateVersionPromptShow");
  QDebug::~QDebug(aQStack_30);
  pQVar2 = *(QString **)(this + 0x24);
  if (pQVar2 != (QString *)0x0) {
    if (param_1 == 0) {
      QMetaObject::tr((char *)&local_2c,staticMetaObject,0x1a8c36);
      QLabel::setText(pQVar2);
      QString::~QString((QString *)&local_2c);
      pQVar2 = *(QString **)(this + 0x24);
      QString::QString((QString *)&local_2c,"color:white;");
      QWidget::setStyleSheet(pQVar2);
    }
    else {
      if (param_1 != 2) {
        return;
      }
      QMetaObject::tr((char *)&local_2c,staticMetaObject,0x1a8c5f);
      QLabel::setText(pQVar2);
      QString::~QString((QString *)&local_2c);
      pQVar2 = *(QString **)(this + 0x24);
      QString::QString((QString *)&local_2c,"color:white;");
      QWidget::setStyleSheet(pQVar2);
    }
    QString::~QString((QString *)&local_2c);
    QWidget::show();
  }
  return;
}
