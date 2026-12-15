// 功能：实现 tabAt：处理相关业务逻辑；调用 QTabBar::tabAt、FUN_418fa900、tabRect、QRect::contains，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：tabAt
// 地址：0x418f902a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabAt(QPoint const&) const */

int QTabBar::tabAt(QPoint *param_1)

{
  int iVar1;
  int iVar2;
  bool in_r1;
  int iVar3;
  int iVar4;
  QPoint *apQStack_28 [4];

  iVar3 = *(int *)(param_1 + 4);
  apQStack_28[0] = param_1;
  iVar1 = FUN_418fa900(iVar3,*(undefined4 *)(iVar3 + 0x100));
  if (iVar1 != 0) {
    tabRect((int)apQStack_28);
    iVar1 = QRect::contains((QPoint *)apQStack_28,in_r1);
    if (iVar1 != 0) {
      return *(int *)(iVar3 + 0x100);
    }
  }
  iVar4 = 0;
  iVar1 = *(int *)(*(int *)(iVar3 + 0x114) + 8);
  iVar3 = *(int *)(*(int *)(iVar3 + 0x114) + 0xc);
  while( true ) {
    if (iVar3 - iVar1 <= iVar4) {
      return -1;
    }
    tabRect((int)apQStack_28);
    iVar2 = QRect::contains((QPoint *)apQStack_28,in_r1);
    if (iVar2 != 0) break;
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}
