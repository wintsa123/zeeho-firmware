// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_0001f1c6、FUN_0001cfce、FUN_0001f3f6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020a78
// 地址：0x20a78
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00020a78(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  *param_1 = (int)&QListData::shared_null;
  if (QAccessibleWidget::typeinfo < *(int *)(iVar3 + 4)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      iVar3 = _selectionBehavior * 4;
      uVar1 = QListData::detach((int)param_1);
      iVar4 = *param_1;
      FUN_0001f1c6(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                   QHashData::nextNode + iVar3);
      iVar3 = FUN_0001cfce(uVar1);
      if (iVar3 == 0) {
        FUN_0001f3f6(uVar1);
      }
    }
  }
  if (*(int *)(*param_2 + 0xc) != 0) {
    iVar3 = *(int *)(*param_2 + 0x14);
    while (iVar3 != *param_2 + 8) {
      if (*(uint *)*param_1 < 2) {
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
        FUN_0001cfac(uVar1);
        puVar2 = (undefined4 *)QListData::append();
        *puVar2 = uVar1;
      }
      else {
        puVar2 = (undefined4 *)FUN_0001d05a(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
        *puVar2 = uVar1;
        FUN_0001cfac(uVar1);
      }
      iVar3 = QMapNodeBase::nextNode();
    }
  }
  return param_1;
}
