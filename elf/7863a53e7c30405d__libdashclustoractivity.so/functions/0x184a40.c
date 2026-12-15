// 功能：由 ProblemFeedback::qt_metacall（0x184a84）转入，按元方法编号分派调用。
// 名称：FUN_00184a40
// 地址：0x184a40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00184a40(ProblemFeedback *param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  if (param_2 == 0) {
    switch(param_3) {
    // 递减倒计时，计数不足时停止定时器。
    case 0:
      if (*(int *)(param_1 + 0xb8) < 1) {
        QTimer::stop();
      }
      else {
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
      }
      QWidget::update();
      return;
    // 调用槽 slots_MoveTimeout。
    case 1:
      ProblemFeedback::slots_MoveTimeout(param_1);
      return;
    // 分派至 uploadLogProgessUpdate。
    case 2:
      ProblemFeedback::uploadLogProgessUpdate(param_1,**(int **)(param_4 + 4));
      return;
    // 调用槽 slots_lamp_wificontrol。
    case 3:
      param_1[0xb1] = **(ProblemFeedback **)(param_4 + 0xc);
      uStack_24 = 1;
      uStack_20 = 0x5e;
      pcStack_1c = "../Menu/MenuSet/SystemSet/ProblemFeedback.cpp";
      pcStack_18 =
      "void ProblemFeedback::slots_lamp_wificontrol(const string&, const string&, bool)";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_28,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ProblemFeedback::connectflag");
      if (param_1[0xb1] == (ProblemFeedback)0x0) {
        pcVar1 = "setStaState false";
      }
      else {
        pcVar1 = "setStaState true";
      }
      QTextStream::operator<<(*(QTextStream **)pQVar2,pcVar1 + 0xc);
      pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_lamp_wificontrol");
      QDebug::operator<<(pQVar2,0x5e);
      QDebug::~QDebug(aQStack_28);
      return;
    }
  }
  return;
}
