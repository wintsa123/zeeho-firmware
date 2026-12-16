// 功能：QCoreApplication：设置 LibraryPaths。
// 名称：setLibraryPaths
// 地址：0x4159a484
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::setLibraryPaths(QStringList const&) */

void QCoreApplication::setLibraryPaths(QStringList *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_r1;
  int *piVar4;
  QStringList *pQStack_20;
  int local_1c [2];

  pQStack_20 = param_1;
  local_1c[0] = in_r1;
  uVar1 = FUN_41599760();
  FUN_414de02c(&pQStack_20,uVar1);
  iVar2 = FUN_415997fc();
  if (*(int *)(iVar2 + 0x10) == 0) {
    puVar3 = operator_new(4);
    *puVar3 = QListData::shared_null;
    iVar2 = FUN_415997fc();
    *(undefined4 **)(iVar2 + 0x10) = puVar3;
  }
  iVar2 = FUN_415997fc();
  piVar4 = *(int **)(iVar2 + 0x10);
  if (*piVar4 != *(int *)param_1) {
    FUN_414e5ca0(local_1c,param_1);
    iVar2 = *piVar4;
    *piVar4 = local_1c[0];
    local_1c[0] = iVar2;
    FUN_414dac86(local_1c);
  }
  FUN_4159966c(&pQStack_20);
  QFactoryLoader::refreshAll();
  FUN_4159966c(&pQStack_20);
  return;
}
