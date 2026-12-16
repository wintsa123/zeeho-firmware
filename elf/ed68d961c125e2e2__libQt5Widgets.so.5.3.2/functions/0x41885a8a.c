// 功能：实现 resolveLayoutDirection：解析输入并执行相应处理流程；调用 QWidgetPrivate::resolveLayoutDirection、FUN_418739be、QGuiApplication::layoutDirection、QWidget::layoutDirection、QWidget::setAttribute，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：resolveLayoutDirection
// 地址：0x41885a8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::resolveLayoutDirection() */

void QWidgetPrivate::resolveLayoutDirection(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_r0;
  int iVar5;
  int iVar6;
  int iVar7;
  QObject *pQVar8;
  int aiStack_24 [5];

  iVar6 = *(int *)(in_r0 + 4);
  iVar5 = FUN_418739be(iVar6,0x39);
  if (iVar5 != 0) {
    return;
  }
  if (*(int *)(*(int *)(iVar6 + 0x14) + 8) << 0x1f < 0) {
    iVar5 = QGuiApplication::layoutDirection();
  }
  else {
    iVar5 = QWidget::layoutDirection();
  }
  pQVar8 = *(QObject **)(in_r0 + 4);
  aiStack_24[0] = iVar5;
  uVar1 = FUN_418739be(pQVar8,0x38);
  if ((iVar5 == 1) != uVar1) {
    iVar7 = in_r0 + 0xc;
    QWidget::setAttribute(pQVar8,0x38,(uint)(iVar5 == 1));
    iVar2 = FUN_4188ac20(iVar7);
    iVar6 = 0;
    if (iVar2 == 0) {
      for (; iVar2 = FUN_4188ac06(iVar7), iVar6 < iVar2; iVar6 = iVar6 + 1) {
        puVar3 = (undefined4 *)FUN_4188ac10(iVar7,iVar6);
        iVar2 = FUN_4188a9ce(*puVar3);
        if (((iVar2 != 0) && (-1 < *(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f)) &&
           (iVar4 = FUN_418739be(iVar2,0x39), iVar4 == 0)) {
          setLayoutDirection_helper(*(undefined4 *)(iVar2 + 4),iVar5);
        }
      }
    }
    QEvent::QEvent((QEvent *)aiStack_24,0x5a);
    QCoreApplication::sendEvent(pQVar8,(QEvent *)aiStack_24);
    QEvent::~QEvent((QEvent *)aiStack_24);
  }
  return;
}
