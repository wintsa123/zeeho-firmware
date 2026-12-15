// 功能：SetupEqView：更新 BalanceMode。
// 名称：updateBalanceMode
// 地址：0x77028
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::updateBalanceMode() */

void SetupEqView::updateBalanceMode(void)

{
  int in_r0;
  QString *pQVar1;
  QString aQStack_14 [8];

  switch(*(undefined4 *)(in_r0 + 0x38)) {
  case 0:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x100);
    tr((char *)aQStack_14,"Driver",0);
    QLabel::setText(pQVar1);
    break;
  case 1:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x100);
    tr((char *)aQStack_14,"Co_Pilot",0);
    QLabel::setText(pQVar1);
    break;
  case 2:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x100);
    tr((char *)aQStack_14,"Back_Seat",0);
    QLabel::setText(pQVar1);
    break;
  case 3:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x100);
    tr((char *)aQStack_14,"Whole",0);
    QLabel::setText(pQVar1);
    break;
  case 4:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x100);
    tr((char *)aQStack_14,"Custom",0);
    QLabel::setText(pQVar1);
    break;
  default:
    goto switchD_00077030_default;
  }
  QString::~QString(aQStack_14);
switchD_00077030_default:
  return;
}
