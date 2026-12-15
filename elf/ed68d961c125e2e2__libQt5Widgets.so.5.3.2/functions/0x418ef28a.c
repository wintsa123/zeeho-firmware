// 功能：QMenuBar：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x418ef28a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::eventFilter(QObject*, QEvent*) */

undefined4 __thiscall QMenuBar::eventFilter(QMenuBar *this,QObject *param_1,QEvent *param_2)

{
  ushort uVar1;
  QObject *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  if (((param_1 == *(QObject **)(iVar5 + 8)) && (param_1 != (QObject *)0x0)) &&
     (*(short *)(param_2 + 8) == 0x15)) {
    FUN_418ed38e(iVar5);
  }
  pQVar2 = (QObject *)FUN_4186e0fe(iVar5 + 0x138);
  if (((param_1 == pQVar2) || (pQVar2 = (QObject *)FUN_4186e0fe(iVar5 + 0x140), param_1 == pQVar2))
     && (*(ushort *)(param_2 + 8) - 0x1a < 2)) {
    FUN_418ef25e(iVar5);
  }
  piVar3 = (int *)QWidget::style((QWidget *)this);
  iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x12,0,this,0);
  if (iVar4 != 0) {
    if ((int)((uint)*(byte *)(iVar5 + 0x128) << 0x1e) < 0) {
      uVar1 = *(ushort *)(param_2 + 8);
      if (uVar1 < 10) {
        switch(uVar1) {
        case 2:
        case 3:
        case 5:
        case 8:
        case 9:
          break;
        default:
          goto switchD_418ef304_caseD_4;
        case 6:
        case 7:
          if (*(int *)(param_2 + 0x18) + 0xfeffffdeU < 2) {
            if (uVar1 == 6) {
              return 0;
            }
            FUN_418ee9e4(iVar5,~(uint)*(byte *)(iVar5 + 0x128) & 1);
          }
        }
      }
      else if (uVar1 != 99) {
        return 0;
      }
      *(byte *)(iVar5 + 0x128) = *(byte *)(iVar5 + 0x128) & 0xfd;
      QObject::removeEventFilter(QCoreApplication::self);
    }
    else {
      iVar4 = QWidget::isVisible((QWidget *)this);
      if (((iVar4 != 0) && (*(short *)(param_2 + 8) == 0x33)) &&
         ((*(int *)(param_2 + 0x18) + 0xfeffffdeU < 2 &&
          (iVar4 = QKeyEvent::modifiers(), iVar4 == 0x8000000)))) {
        *(byte *)(iVar5 + 0x128) = *(byte *)(iVar5 + 0x128) | 2;
        QObject::installEventFilter(QCoreApplication::self);
      }
    }
  }
switchD_418ef304_caseD_4:
  return 0;
}
