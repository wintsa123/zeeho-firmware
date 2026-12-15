// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、QArrayData::deallocate，操作全局量 DAT_41bebb08，根据条件分支处理，包含循环遍历。
// 名称：FUN_41af7a68
// 地址：0x41af7a68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41af7a68(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *param_1 = &DAT_41bebb08;
  piVar3 = (int *)param_1[2];
  if (*piVar3 != 0) {
    if (*piVar3 == -1) {
      return param_1;
    }
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return param_1;
    }
  }
  QArrayData::deallocate((QArrayData *)param_1[2],1,4);
  return param_1;
}
