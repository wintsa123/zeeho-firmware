// 功能：SetupTimeCorrection 信号分发器：case0 reutrnBtnClicked、case1 clickResetBtn、case2 pressControlBtn(QString)、case3 releaseControlBtn(QString)。
// 名称：FUN_000a70a0
// 地址：0xa70a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a70a0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  case 0:
    SetupTimeCorrection::reutrnBtnClicked();
    break;
  case 1:
    SetupTimeCorrection::clickResetBtn();
    break;
  case 2:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SetupTimeCorrection::pressControlBtn(param_1,(QString *)&local_14);
    goto LAB_000a70ea;
  case 3:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SetupTimeCorrection::releaseControlBtn(param_1,(QString *)&local_14);
LAB_000a70ea:
    QString::~QString((QString *)&local_14);
  }
  return;
}
