// 功能：QWidget：设置 LayoutDirection。
// 名称：setLayoutDirection
// 地址：0x41885ad4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setLayoutDirection(Qt::LayoutDirection) */

void QWidget::setLayoutDirection(QWidget *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QObject *pQVar8;
  int aiStack_24 [2];
  undefined4 uStack_1c;

  if (param_2 == 2) {
    unsetLayoutDirection(param_1);
    return;
  }
  iVar7 = *(int *)(param_1 + 4);
  setAttribute(param_1,0x39,1);
  pQVar8 = *(QObject **)(iVar7 + 4);
  uVar1 = (uint)(param_2 + -1 == 0);
  aiStack_24[0] = param_2;
  uStack_1c = param_4;
  uVar2 = FUN_418739be(pQVar8,0x38,param_2 + -1,param_4,iVar7);
  if (uVar1 != uVar2) {
    iVar7 = iVar7 + 0xc;
    setAttribute(pQVar8,0x38,uVar1);
    iVar3 = FUN_4188ac20(iVar7);
    iVar6 = 0;
    if (iVar3 == 0) {
      for (; iVar3 = FUN_4188ac06(iVar7), iVar6 < iVar3; iVar6 = iVar6 + 1) {
        puVar4 = (undefined4 *)FUN_4188ac10(iVar7,iVar6);
        iVar3 = FUN_4188a9ce(*puVar4);
        if (((iVar3 != 0) && (-1 < *(int *)(*(int *)(iVar3 + 0x14) + 8) << 0x1f)) &&
           (iVar5 = FUN_418739be(iVar3,0x39), iVar5 == 0)) {
          QWidgetPrivate::setLayoutDirection_helper(*(undefined4 *)(iVar3 + 4),param_2);
        }
      }
    }
    QEvent::QEvent((QEvent *)aiStack_24,0x5a);
    QCoreApplication::sendEvent(pQVar8,(QEvent *)aiStack_24);
    QEvent::~QEvent((QEvent *)aiStack_24);
  }
  return;
}
