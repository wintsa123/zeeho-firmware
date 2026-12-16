// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 SBORROW4、FUN_414dac86、QtPrivate::QStringList_contains、FUN_414dc9cc、QString::startsWith，操作全局量 DAT_416f90ef，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415cde08
// 地址：0x415cde08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cde08(QtPrivate *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QtPrivate *pQVar5;
  bool bVar6;
  QtPrivate *local_20;
  undefined *local_1c;
  int iStack_18;

  iVar2 = *(int *)(param_1 + 4);
  bVar6 = SBORROW4(iVar2,param_3);
  iVar1 = iVar2 - param_3;
  if (iVar2 <= param_3) {
    if (iVar2 == param_3) {
      iVar2 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(*param_4 + 4);
      bVar6 = SBORROW4(iVar2,iVar3);
      iVar1 = iVar2 - iVar3;
      if (iVar3 < iVar2) {
        return;
      }
    }
    local_20 = param_1;
    local_1c = (undefined *)param_2;
    iStack_18 = param_3;
    if (iVar1 < 0 != bVar6) {
      local_20 = *(QtPrivate **)param_1;
      *(undefined1 **)param_1 = QListData::shared_null;
      FUN_414dac86(&local_20);
      uVar4 = *(undefined4 *)(*param_4 + 4);
      *(int *)(param_1 + 4) = param_3;
      *(undefined4 *)(param_1 + 8) = uVar4;
    }
    iVar1 = QtPrivate::QStringList_contains(param_1,param_2,1);
    if (iVar1 == 0) {
      FUN_414dc9cc(param_1,param_2);
      local_20 = (QtPrivate *)0x2;
      local_1c = &DAT_416f90ef;
      iVar1 = QString::startsWith(param_4,2,&DAT_416f90ef,1);
      if (iVar1 != 0) {
        QString::mid((int)&local_20,(int)param_4);
        pQVar5 = *(QtPrivate **)(param_1 + 0xc);
        *(QtPrivate **)(param_1 + 0xc) = local_20;
        local_20 = pQVar5;
        FUN_414d7bdc(&local_20);
      }
    }
  }
  return;
}
