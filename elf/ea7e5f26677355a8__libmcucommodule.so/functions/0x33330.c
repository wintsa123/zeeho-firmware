// 功能：自定义按键反馈，仅在对象 +0x7c 的位 5 置位时处理弹窗 0x88，0 → TC:关闭（子项 1）、1 → TC:开启（子项 2），其余值忽略。
// 名称：slots_customizeKeyFeedbackTC
// 地址：0x33330
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_customizeKeyFeedbackTC(int) */

void DialogControl::slots_customizeKeyFeedbackTC(int param_1)

{
  int in_r1;
  int iVar1;
  QString aQStack_14 [8];

  // 入口 r0 为对象，r1 为反馈值。左移 26 位将掩码位 5 送入符号位。
  if (*(int *)(param_1 + 0x7c) << 0x1a < 0) {
    if (in_r1 == 1) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_000682e6);
      // r1 输入 1 时请求「TC:开启」。
      showFlault((DialogControl *)param_1,0x88,2,aQStack_14,iVar1);
    }
    else {
      if (in_r1 != 0) {
        return;
      }
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_000682f0);
      // r1 输入 0 时请求「TC:关闭」。
      showFlault((DialogControl *)param_1,0x88,1,aQStack_14,iVar1);
    }
    QString::~QString(aQStack_14);
  }
  return;
}
