// 功能：实现 gammaTables：处理相关业务逻辑；调用 QGuiApplicationPrivate::gammaTables、operator_new、FUN_41b70f84、DataMemoryBarrier、ExclusiveAccess，操作全局量 DAT_41bf7cfc，根据条件分支处理，包含循环遍历。
// 名称：gammaTables
// 地址：0x41adf544
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::gammaTables() */

int __thiscall QGuiApplicationPrivate::gammaTables(QGuiApplicationPrivate *this)

{
  bool bVar1;
  void *pvVar2;
  QGuiApplicationPrivate *pQVar3;
  int iVar4;
  bool bVar5;

  iVar4 = *(int *)(this + 0x88);
  if (iVar4 == 0) {
    pvVar2 = operator_new(0xe00);
    FUN_41b70f84(DAT_41bf7cfc);
    pQVar3 = this + 0x88;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(pQVar3);
      iVar4 = *(int *)pQVar3;
      bVar5 = iVar4 == 0;
      if (bVar5) {
        bVar1 = (bool)hasExclusiveAccess(pQVar3);
        iVar4 = 1;
        if (bVar1) {
          iVar4 = 0;
          *(void **)pQVar3 = pvVar2;
        }
      }
    } while (bVar5 && iVar4 == 1);
    if (iVar4 != 0) {
      operator_delete(pvVar2);
    }
    iVar4 = *(int *)(this + 0x88);
  }
  return iVar4;
}
