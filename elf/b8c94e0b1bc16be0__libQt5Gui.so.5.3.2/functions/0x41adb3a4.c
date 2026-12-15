// 功能：实现 topLevelAt：处理相关业务逻辑；调用 QPlatformScreen::topLevelAt、QGuiApplication::topLevelWindows、QListData::detach、memcpy、FUN_41ad6ab4，操作全局量 LAB_41adb440，根据条件分支处理，包含循环遍历。
// 名称：topLevelAt
// 地址：0x41adb3a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::topLevelAt(QPoint const&) const */

QWindow * __thiscall QPlatformScreen::topLevelAt(QPlatformScreen *this,QPoint *param_1)

{
  Data *pDVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  QWindow *this_00;
  uint *__src;
  uint *local_34;
  QPoint aQStack_30 [20];

  QGuiApplication::topLevelWindows((QGuiApplication *)&local_34);
  iVar3 = local_34[3] - local_34[2];
  do {
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) {
        this_00 = (QWindow *)0x0;
        goto LAB_41adb440;
      }
      if (1 < *local_34) {
        __src = local_34 + local_34[2] + 4;
        pDVar1 = (Data *)QListData::detach((int)&local_34);
        if ((__src != local_34 + local_34[2] + 4) &&
           (__n = local_34[3] * 4 + local_34[2] * -4, 0 < (int)__n)) {
          memcpy(local_34 + local_34[2] + 4,__src,__n);
        }
        iVar2 = FUN_41ad6ab4(pDVar1);
        if (iVar2 == 0) {
          QListData::dispose(pDVar1);
        }
      }
      this_00 = (QWindow *)local_34[local_34[2] + iVar3 + 4];
      iVar2 = QWindow::isVisible(this_00);
    } while (iVar2 == 0);
    QWindow::geometry();
    iVar2 = QRect::contains(aQStack_30,SUB41(param_1,0));
  } while (iVar2 == 0);
LAB_41adb440:
  FUN_41adb528((QGuiApplication *)&local_34);
  return this_00;
}
