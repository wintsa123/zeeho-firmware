// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 QWidget::destroy、FUN_41876b0e、QWidgetPrivate::invalidateBuffer、QWidgetPrivate::deactivateWidgetCleanup、QApplicationPrivate::closePopup，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：destroy
// 地址：0x41893418
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::destroy(bool, bool) */

void QWidget::destroy(bool param_1,bool param_2)

{
  QWidget *pQVar1;
  QWidget *pQVar2;
  int iVar3;
  int in_r2;
  QWidgetPrivate *this;
  int iVar4;
  QWidgetPrivate *this_00;
  QWidget *local_30;
  uint uStack_2c;

  pQVar1 = (QWidget *)(uint)param_1;
  this = *(QWidgetPrivate **)(pQVar1 + 4);
  local_30 = pQVar1;
  uStack_2c = (uint)param_2;
  (**(code **)(*(int *)this + 0xc))(this);
  if ((-1 < *(int *)(*(int *)(pQVar1 + 0x14) + 8) << 0x1f) &&
     (*(int *)(*(int *)(pQVar1 + 4) + 8) != 0)) {
    this_00 = *(QWidgetPrivate **)(*(int *)(*(int *)(pQVar1 + 4) + 8) + 4);
    FUN_41876b0e(&local_30,this,*(int *)(pQVar1 + 0x14) + 0x10);
    QWidgetPrivate::invalidateBuffer(this_00,(QRect *)&local_30);
  }
  QWidgetPrivate::deactivateWidgetCleanup(this);
  if ((*(char *)(*(int *)(pQVar1 + 0x14) + 8) == '\t') && (QCoreApplication::self != 0)) {
    QApplicationPrivate::closePopup(*(QApplicationPrivate **)(QCoreApplication::self + 4),pQVar1);
  }
  if (QApplicationPrivate::active_window == pQVar1) {
    QApplication::setActiveWindow((QWidget *)0x0);
  }
  pQVar2 = (QWidget *)mouseGrabber();
  if (pQVar1 == pQVar2) {
    releaseMouse(pQVar2);
  }
  pQVar2 = (QWidget *)keyboardGrabber();
  if (pQVar1 == pQVar2) {
    releaseKeyboard(pQVar2);
  }
  setAttribute(pQVar1,0x3c,0);
  if (*(char *)(*(int *)(pQVar1 + 0x14) + 8) != '\x11') {
    if (in_r2 != 0) {
      iVar4 = 0;
      FUN_41876bae(&local_30,*(int *)(pQVar1 + 4) + 0xc);
      while( true ) {
        if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) <= iVar4) break;
        pQVar2 = *(QWidget **)(local_30 + (*(int *)(local_30 + 8) + iVar4) * 4 + 0x10);
        if ((((pQVar2 != (QWidget *)0x0) &&
             ((int)((uint)*(byte *)(*(int *)(pQVar2 + 4) + 0x10) << 0x1f) < 0)) &&
            (iVar3 = FUN_418739be(pQVar2,100), iVar3 != 0)) &&
           (iVar3 = windowHandle(pQVar2), iVar3 != 0)) {
          destroy(SUB41(pQVar2,0),true);
        }
        iVar4 = iVar4 + 1;
      }
      FUN_4188acf2(&local_30);
    }
    if (param_2 == 0) {
      if ((*(int *)(*(int *)(pQVar1 + 4) + 8) != 0) &&
         (iVar4 = FUN_418739be(*(int *)(*(int *)(pQVar1 + 4) + 8),0x3c), iVar4 != 0)) {
        QWidgetPrivate::hide_sys(this);
      }
    }
    else {
      QWidgetPrivate::deleteTLSysExtra(this);
    }
    QWidgetPrivate::setWinId((uint)this);
  }
  return;
}
