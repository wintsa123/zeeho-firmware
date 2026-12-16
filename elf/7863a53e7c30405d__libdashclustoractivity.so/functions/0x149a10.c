// 功能：上传日志进度更新：记录日志并计算进度百分比，更新页码后获取 SystemSet 页面调用 SetProblemFeedbask，刷新界面。
// 名称：uploadLogProgessUpdate
// 地址：0x149a10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::uploadLogProgessUpdate(int) */

void __thiscall ProblemFeedback::uploadLogProgessUpdate(ProblemFeedback *this,int param_1)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  QDebug aQStack_30 [4];
  SystemSet *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(int *)(this + 0xbc) = param_1;
  if (param_1 == 0) {
    QDateTime::currentDateTime();
    uVar1 = QDateTime::toTime_t();
    *(undefined4 *)(this + 0xd8) = uVar1;
    QDateTime::~QDateTime((QDateTime *)&local_2c);
    local_2c = (SystemSet *)0x1;
    uStack_28 = 0x14d;
    local_24 = "../Menu/MenuSet/SystemSet/ProblemFeedback.cpp";
    local_20 = "void ProblemFeedback::uploadLogProgessUpdate(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"uploadLogProgessUpdate_start:");
    QTextStream::operator<<(*(QTextStream **)pQVar2,*(uint *)(this + 0xd8));
    pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"uploadLogProgessUpdate");
    QDebug::operator<<(pQVar2,0x14d);
  }
  else {
    if (99 < param_1 - 1U) goto LAB_00149aa0;
    QDateTime::currentDateTime();
    iVar3 = QDateTime::toTime_t();
    iVar3 = iVar3 - *(int *)(this + 0xd8);
    QDateTime::~QDateTime((QDateTime *)&local_2c);
    iVar4 = __aeabi_idiv(iVar3 * 100,*(undefined4 *)(this + 0xbc));
    *(int *)(this + 0xdc) = iVar4 - iVar3;
    local_2c = (SystemSet *)0x1;
    uStack_28 = 0x152;
    local_24 = "../Menu/MenuSet/SystemSet/ProblemFeedback.cpp";
    local_20 = "void ProblemFeedback::uploadLogProgessUpdate(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"uploadLogProgessUpdate_ing:");
    QTextStream::operator<<(*(QTextStream **)pQVar2,*(uint *)(this + 0xd8));
    pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0xbc));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0xdc));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"uploadLogProgessUpdate");
    QDebug::operator<<(pQVar2,0x152);
  }
  QDebug::~QDebug(aQStack_30);
LAB_00149aa0:
  if (*(int *)(this + 0xb4) == 3) {
    if (*(int *)(this + 0xbc) == 0x65) {
      setPageIndex(this,4);
      uVar1 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)aQStack_30,"SystemSet");
      Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_2c,uVar1,aQStack_30);
      SystemSet::SetProblemFeedbask(local_2c,2);
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
      QString::~QString((QString *)aQStack_30);
    }
    if (*(int *)(this + 0xbc) == 0x66) {
      setPageIndex(this,4);
      uVar1 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)aQStack_30,"SystemSet");
      Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_2c,uVar1,aQStack_30);
      SystemSet::SetProblemFeedbask(local_2c,3);
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
      QString::~QString((QString *)aQStack_30);
    }
  }
  QWidget::update();
  return;
}
