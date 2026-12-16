// 功能：实现 focusNextPrevChild：处理相关业务逻辑；调用 QWidget::focusNextPrevChild、QApplicationPrivate::focusNextPrevChild_helper、windowHandle、qt_window_private、QFocusEvent::QFocusEvent，根据条件分支处理，返回处理结果。
// 名称：focusNextPrevChild
// 地址：0x41887576
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::focusNextPrevChild(bool) */

uint __thiscall QWidget::focusNextPrevChild(QWidget *this,bool param_1)

{
  int *piVar1;
  uint uVar2;
  QWidget *pQVar3;
  QWindow *pQVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  bool local_31;
  QFocusEvent aQStack_30 [10];
  byte local_26;

  if ((((int)(*(uint *)(*(int *)(this + 0x14) + 8) << 0x1f) < 0) ||
      ((*(uint *)(*(int *)(this + 0x14) + 8) & 0xff) == 0x12)) ||
     (piVar1 = *(int **)(*(int *)(this + 4) + 8), piVar1 == (int *)0x0)) {
    iVar6 = *(int *)(*(int *)(this + 4) + 0x40);
    if ((iVar6 == 0) || (piVar1 = *(int **)(iVar6 + 8), piVar1 == (int *)0x0)) {
      local_31 = false;
      pQVar3 = (QWidget *)QApplicationPrivate::focusNextPrevChild_helper(this,param_1,&local_31);
      if (pQVar3 == (QWidget *)0x0) {
        return 0;
      }
      uVar2 = (uint)local_31;
      if (param_1) {
        uVar7 = 1;
      }
      else {
        uVar7 = 2;
      }
      if (((uVar2 != 0) && (pQVar4 = (QWindow *)windowHandle(this), pQVar4 != (QWindow *)0x0)) &&
         (iVar6 = qt_window_private(pQVar4), *(int *)(iVar6 + 0x4c) != 0)) {
        QFocusEvent::QFocusEvent(aQStack_30,8,uVar7);
        local_26 = local_26 & 0xfb;
        (**(code **)(**(int **)(iVar6 + 0x4c) + 0x7c))(*(int **)(iVar6 + 0x4c),aQStack_30);
        if ((int)((uint)local_26 << 0x1d) < 0) {
          QFocusEvent::~QFocusEvent(aQStack_30);
          return uVar2;
        }
        QFocusEvent::~QFocusEvent(aQStack_30);
      }
      setFocus(pQVar3,uVar7);
      return 1;
    }
    pcVar5 = *(code **)(*piVar1 + 0x78);
  }
  else {
    pcVar5 = *(code **)(*piVar1 + 0xc4);
  }
  uVar2 = (*pcVar5)(piVar1,param_1);
  return uVar2;
}
