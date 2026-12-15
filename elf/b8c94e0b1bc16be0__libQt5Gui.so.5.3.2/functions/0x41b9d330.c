// 功能：实现 contains：处理相关业务逻辑；调用 QRegion::contains、FUN_41b9ce14、QRect::contains、FUN_41ba0494，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：contains
// 地址：0x41b9d330
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::contains(QPoint const&) const */

int QRegion::contains(QPoint *param_1)

{
  int iVar1;
  int iVar2;
  QPoint *pQVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(*(int *)param_1 + 4);
  iVar1 = FUN_41b9ce14(piVar5);
  if (iVar1 == 0) {
    iVar1 = QRect::contains((QPoint *)(piVar5 + 2),true);
    if (iVar1 != 0) {
      if (*piVar5 == 1) {
        iVar1 = QRect::contains((QPoint *)(piVar5 + 2),true);
        return iVar1;
      }
      iVar2 = QRect::contains((QPoint *)(piVar5 + 6),true);
      if (iVar2 != 0) {
        return iVar1;
      }
      for (iVar2 = 0; iVar2 < *piVar5; iVar2 = iVar2 + 1) {
        pQVar3 = (QPoint *)FUN_41ba0494(piVar5 + 1,iVar2);
        iVar4 = QRect::contains(pQVar3,true);
        if (iVar4 != 0) {
          return iVar1;
        }
      }
    }
  }
  return 0;
}
