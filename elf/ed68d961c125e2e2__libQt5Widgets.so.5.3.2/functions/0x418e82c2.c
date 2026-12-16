// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、FUN_4186e0fe、QGuiApplication::layoutDirection、QWidget::layoutDirection、QWidget::setAttribute，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e82c2
// 地址：0x418e82c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e82c2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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

  iVar7 = *(int *)(param_1 + 4);
  iVar6 = FUN_418739be(iVar7,0x39);
  if (iVar6 != 0) {
    return;
  }
  iVar6 = FUN_4186e0fe(param_1 + 0x150);
  if ((iVar6 == 0) && (*(int *)(*(int *)(iVar7 + 4) + 8) == 0)) {
    iVar6 = QGuiApplication::layoutDirection();
  }
  else {
    iVar6 = QWidget::layoutDirection();
  }
  pQVar8 = *(QObject **)(param_1 + 4);
  uVar1 = (uint)(iVar6 + -1 == 0);
  aiStack_24[0] = iVar6;
  uStack_1c = param_4;
  uVar2 = FUN_418739be(pQVar8,0x38,iVar6 + -1,param_4,param_1);
  if (uVar1 != uVar2) {
    param_1 = param_1 + 0xc;
    QWidget::setAttribute(pQVar8,0x38,uVar1);
    iVar3 = FUN_4188ac20(param_1);
    iVar7 = 0;
    if (iVar3 == 0) {
      for (; iVar3 = FUN_4188ac06(param_1), iVar7 < iVar3; iVar7 = iVar7 + 1) {
        puVar4 = (undefined4 *)FUN_4188ac10(param_1,iVar7);
        iVar3 = FUN_4188a9ce(*puVar4);
        if (((iVar3 != 0) && (-1 < *(int *)(*(int *)(iVar3 + 0x14) + 8) << 0x1f)) &&
           (iVar5 = FUN_418739be(iVar3,0x39), iVar5 == 0)) {
          QWidgetPrivate::setLayoutDirection_helper(*(undefined4 *)(iVar3 + 4),iVar6);
        }
      }
    }
    QEvent::QEvent((QEvent *)aiStack_24,0x5a);
    QCoreApplication::sendEvent(pQVar8,(QEvent *)aiStack_24);
    QEvent::~QEvent((QEvent *)aiStack_24);
  }
  return;
}
