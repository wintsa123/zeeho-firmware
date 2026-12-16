// 功能：SetupEqView：更新 EqMode。
// 名称：updateEqMode
// 地址：0x76ec0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::updateEqMode() */

void SetupEqView::updateEqMode(void)

{
  int in_r0;
  QString *pQVar1;
  QString aQStack_14 [8];

  switch(*(undefined4 *)(in_r0 + 0x34)) {
  case 0:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x1a0);
    tr((char *)aQStack_14,"Classic",0);
    QLabel::setText(pQVar1);
    break;
  case 1:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x1a0);
    tr((char *)aQStack_14,"Rock",0);
    QLabel::setText(pQVar1);
    break;
  case 2:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x1a0);
    tr((char *)aQStack_14,"Jazz",0);
    QLabel::setText(pQVar1);
    break;
  case 3:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x1a0);
    tr((char *)aQStack_14,"Electric",0);
    QLabel::setText(pQVar1);
    break;
  case 4:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x1a0);
    tr((char *)aQStack_14,"Pop",0);
    QLabel::setText(pQVar1);
    break;
  case 5:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x1a0);
    tr((char *)aQStack_14,"Soft",0);
    QLabel::setText(pQVar1);
    break;
  case 6:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x1a0);
    tr((char *)aQStack_14,"Standard",0);
    QLabel::setText(pQVar1);
    break;
  case 7:
    pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x1a0);
    tr((char *)aQStack_14,"Custom",0);
    QLabel::setText(pQVar1);
    break;
  default:
    goto switchD_00076eca_default;
  }
  QString::~QString(aQStack_14);
switchD_00076eca_default:
  return;
}
