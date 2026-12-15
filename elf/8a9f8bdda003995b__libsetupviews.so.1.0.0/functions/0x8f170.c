// 功能：SetupSpekTest::controlBtnClicked：记录被点击按钮文本并更新提示，同时把文本与六个 SpLockButton 的 buttonID 逐一比较，用于声道静音/控制分派。
// 名称：controlBtnClicked
// 地址：0x8f170
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSpekTest::controlBtnClicked(QString) */

void __thiscall SetupSpekTest::controlBtnClicked(SetupSpekTest *this,QString *param_2)

{
  bool bVar1;
  QDebug *pQVar2;
  QTextStream *pQVar3;
  int iVar4;
  QDebug aQStack_30 [4];
  int *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (int *)0x1;
  uStack_28 = 0x2b;
  local_24 = "src/extendedview/setupspeakertest.cpp";
  local_20 = "void SetupSpekTest::controlBtnClicked(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupspeakertest]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"controlBtnClicked");
  QTextStream::operator<<(*(QTextStream **)pQVar2,0x2b);
  pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
  pQVar3 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar2,'\"');
  pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,param_2);
  QTextStream::operator<<(pQVar3,'\"');
  QDebug::maybeSpace(pQVar2);
  QDebug::~QDebug(aQStack_30);
  local_2c = *(int **)param_2;
  if (1 < *local_2c + 1U) {
    do {
      ExclusiveAccess(local_2c);
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
  }
  setTip(this,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  SpLockButton::buttonID();
  iVar4 = operator==(param_2,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  if (iVar4 == 0) {
    SpLockButton::buttonID();
    iVar4 = operator==(param_2,(QString *)&local_2c);
    QString::~QString((QString *)&local_2c);
    if (iVar4 == 0) {
      SpLockButton::buttonID();
      iVar4 = operator==(param_2,(QString *)&local_2c);
      QString::~QString((QString *)&local_2c);
      if (iVar4 == 0) {
        SpLockButton::buttonID();
        iVar4 = operator==(param_2,(QString *)&local_2c);
        QString::~QString((QString *)&local_2c);
        if (iVar4 == 0) {
          SpLockButton::buttonID();
          iVar4 = operator==(param_2,(QString *)&local_2c);
          QString::~QString((QString *)&local_2c);
          if (iVar4 == 0) {
            SpLockButton::buttonID();
            operator==(param_2,(QString *)&local_2c);
            QString::~QString((QString *)&local_2c);
          }
        }
      }
    }
  }
  return;
}
