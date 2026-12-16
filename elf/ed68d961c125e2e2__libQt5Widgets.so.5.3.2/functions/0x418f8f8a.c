// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTabBar::tabRect、QRect::contains、FUN_418fa8f6、FUN_418fa91c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418f8f8a
// 地址：0x418f8f8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f8f8a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  QTabBar::tabRect((int)&iStack_28);
  iVar1 = QRect::contains((QPoint *)&iStack_28,SUB41(param_2,0));
  if (iVar1 == 0) {
    for (iVar1 = 0; iVar2 = FUN_418fa8f6(param_1 + 0x114), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      pcVar3 = (char *)FUN_418fa91c(param_1 + 0x114,iVar1);
      if (*pcVar3 != '\0') {
        QTabBar::tabRect((int)&iStack_28);
        iVar2 = QRect::contains((QPoint *)&iStack_28,SUB41(param_2,0));
        if (iVar2 != 0) {
          return iVar1;
        }
      }
    }
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x100);
  }
  return iVar1;
}
