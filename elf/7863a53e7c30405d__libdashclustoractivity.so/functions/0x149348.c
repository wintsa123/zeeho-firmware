// 功能：ProblemFeedback：设置 PageIndex。
// 名称：setPageIndex
// 地址：0x149348
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::setPageIndex(ProblemFeedback::PageInfo) */

void __thiscall ProblemFeedback::setPageIndex(ProblemFeedback *this,int param_2)

{
  ushort uVar1;
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_2 == 0) {
    if (*(int *)(this + 0x74) != 0) {
      QWidget::show();
    }
    FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
  }
  else {
    if (*(int *)(this + 0x74) != 0) {
      QWidget::hide();
    }
    if (param_2 == 1) {
      *(undefined4 *)(this + 0xf0) = 0;
      *(undefined4 *)(this + 0xf4) = 0;
      QTimer::stop();
    }
  }
  if ((*(int *)(this + 0xb4) == 1) && (param_2 == 3)) {
    uVar1 = MCUCOMModule::getInstance();
    MCUCOMModule::mcucom_set_system_send(uVar1);
  }
  local_24 = 1;
  uStack_20 = 0x41;
  *(int *)(this + 0xb4) = param_2;
  local_1c = "../Menu/MenuSet/SystemSet/ProblemFeedback.h";
  local_18 = "void ProblemFeedback::setPageIndex(ProblemFeedback::PageInfo)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"ProblemFeedback::setPageIndex");
  QDebug::operator<<(this_00,*(int *)(this + 0xb4));
  QDebug::~QDebug(aQStack_28);
  return;
}
