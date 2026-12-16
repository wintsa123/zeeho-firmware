// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_418739be、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41a3a5ac、DAT_41a3a5b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4189378c
// 地址：0x4189378c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189378c(QWidget *param_1,int param_2)

{
  int iVar1;
  QWidget *this;
  int iVar2;
  QCursor *pQVar3;
  uint uVar4;
  QCursor aQStack_24 [8];

  iVar1 = FUN_418739be(param_1,0x3c);
  if (iVar1 != 0) {
    uVar4 = (uint)DAT_41a3a5ac;
    DataMemoryBarrier(0x1b);
    if (((DAT_41a3a5ac & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_41a3a5ac), iVar1 != 0)) {
      DAT_41a3a5b0 = (QWidget *)(uVar4 & 1);
      DAT_41a3a5b4 = (QWidget *)(uVar4 & 1);
      __cxa_guard_release(&DAT_41a3a5ac);
      __aeabi_atexit(&DAT_41a3a5b0,FUN_41873c06 + 1,&DAT_41a3a3e0);
    }
    if (param_2 == 0) {
      if (((DAT_41a3a5b0 == (QWidget *)0x0) || (*(int *)(DAT_41a3a5b0 + 4) == 0)) ||
         (DAT_41a3a5b4 == (QWidget *)0x0)) {
        if (**(int **)(param_1 + 0x14) == 0) {
          return;
        }
      }
      else {
        iVar1 = QWidget::effectiveWinId();
        iVar2 = QWidget::effectiveWinId();
        if (((iVar1 != 0) && (iVar1 == iVar2)) &&
           (param_1 = (QWidget *)0x0, DAT_41a3a5b0 != (QWidget *)0x0)) {
          if (*(int *)(DAT_41a3a5b0 + 4) == 0) {
            param_1 = (QWidget *)0x0;
          }
          else {
            param_1 = DAT_41a3a5b4;
          }
        }
      }
    }
    else {
      FUN_4186e10c(&DAT_41a3a5b0,param_1);
    }
    for (; **(int **)(param_1 + 0x14) == 0; param_1 = *(QWidget **)(*(int *)(param_1 + 4) + 8)) {
      if ((*(int *)(*(int *)(param_1 + 4) + 8) == 0) || ((*(int **)(param_1 + 0x14))[2] << 0x1f < 0)
         ) {
LAB_41893800:
        this = (QWidget *)QWidget::nativeParentWidget(param_1);
        if (this == (QWidget *)0x0) {
          return;
        }
        if (**(int **)(this + 0x14) == 0) {
          return;
        }
        goto LAB_41893814;
      }
      iVar1 = FUN_418739be(param_1,0x26);
      if (iVar1 != 0) {
        if (**(int **)(param_1 + 0x14) == 0) goto LAB_41893800;
        break;
      }
    }
    this = param_1;
LAB_41893814:
    if (((*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) ||
        (iVar1 = FUN_418739be(param_1,0x26), iVar1 != 0)) &&
       (iVar1 = FUN_418739be(param_1,0), iVar1 == 0)) {
      QWidget::cursor();
      pQVar3 = (QCursor *)QWidget::windowHandle(this);
      if (pQVar3 != (QCursor *)0x0) {
        QWindow::setCursor(pQVar3);
      }
      QCursor::~QCursor(aQStack_24);
    }
    else {
      iVar1 = QWidget::windowHandle(this);
      if (iVar1 != 0) {
        QWindow::unsetCursor();
      }
    }
  }
  return;
}
