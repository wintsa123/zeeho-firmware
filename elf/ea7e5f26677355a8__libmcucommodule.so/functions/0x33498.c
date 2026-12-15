// 功能：自定义按键反馈，仅在对象 +0x7c 的位 14 置位时处理弹窗 0x88，0 → RCW:关闭（子项 12）、1 → RCW:标准（子项 13）、2 → RCW:灵敏（子项 14），其余值忽略。
// 名称：slots_customizeKeyFeedbackRCW
// 地址：0x33498
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_customizeKeyFeedbackRCW(int) */

void DialogControl::slots_customizeKeyFeedbackRCW(int param_1)

{
  int in_r1;
  int iVar1;
  QString aQStack_14 [8];

  // 入口 r0 为对象，r1 为反馈值。左移 17 位将掩码位 14 送入符号位。
  if (*(int *)(param_1 + 0x7c) << 0x11 < 0) {
    if (in_r1 == 2) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&LAB_00068356_1);
      // r1 输入 2 时请求「RCW:灵敏」。
      showFlault((DialogControl *)param_1,0x88,0xe,aQStack_14,iVar1);
    }
    else if (in_r1 == 1) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068362);
      // r1 输入 1 时请求「RCW:标准」。
      showFlault((DialogControl *)param_1,0x88,0xd,aQStack_14,iVar1);
    }
    else {
      if (in_r1 != 0) {
        return;
      }
      iVar1 = param_1;
      QString::QString(aQStack_14,&LAB_0006836c_1);
      // r1 输入 0 时请求「RCW:关闭」。
      showFlault((DialogControl *)param_1,0x88,0xc,aQStack_14,iVar1);
    }
    QString::~QString(aQStack_14);
  }
  return;
}
