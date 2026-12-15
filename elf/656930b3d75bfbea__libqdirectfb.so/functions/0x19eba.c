// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCoreApplication::arguments、operator_new__、QString::toLocal8Bit_helper、qstrdup、FUN_0001a094，使用字符串 "QDirectFBScreen: error initializing DirectFB"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019eba
// 地址：0x19eba
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_00019eba(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  Data *pDVar6;
  Data *local_28;
  uint local_24;
  void *local_20;
  QArrayData *local_1c [2];

  iVar5 = 0;
  QCoreApplication::arguments();
  local_24 = *(int *)(local_28 + 0xc) - *(int *)(local_28 + 8);
  if (local_24 < 0x1fffffff) {
    uVar1 = local_24 * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  local_20 = operator_new__(uVar1);
  for (; iVar5 < (int)local_24; iVar5 = iVar5 + 1) {
    QString::toLocal8Bit_helper
              ((QChar *)local_1c,
               *(int *)(*(int *)(local_28 + (*(int *)(local_28 + 8) + iVar5) * 4 + 0x10) + 0xc) +
               *(int *)(local_28 + (*(int *)(local_28 + 8) + iVar5) * 4 + 0x10));
    pvVar4 = local_20;
    uVar2 = qstrdup((char *)(local_1c[0] + *(int *)(local_1c[0] + 0xc)));
    *(undefined4 *)((int)pvVar4 + iVar5 * 4) = uVar2;
    iVar3 = FUN_0001a094(local_1c[0]);
    if (iVar3 == 0) {
      QArrayData::deallocate(local_1c[0],1,4);
    }
  }
  iVar5 = DirectFBInit(&local_24,&local_20);
  if (iVar5 != 0) {
    DirectFBError("QDirectFBScreen: error initializing DirectFB",iVar5);
  }
  for (iVar5 = 0; iVar5 < (int)local_24; iVar5 = iVar5 + 1) {
    pvVar4 = *(void **)((int)local_20 + iVar5 * 4);
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
  }
  if (local_20 != (void *)0x0) {
    operator_delete__(local_20);
  }
  iVar5 = FUN_0001b008();
  if (iVar5 != *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = iVar5;
    FUN_0001a0be();
  }
  iVar5 = FUN_0001a094(local_28);
  if (iVar5 == 0) {
    iVar5 = *(int *)(local_28 + 8);
    pDVar6 = local_28 + *(int *)(local_28 + 0xc) * 4 + 0x10;
    while (local_28 + iVar5 * 4 + 0x10 != pDVar6) {
      pDVar6 = pDVar6 + -4;
      iVar3 = FUN_0001a094(*(undefined4 *)pDVar6);
      if (iVar3 == 0) {
        QArrayData::deallocate(*(QArrayData **)pDVar6,2,4);
      }
    }
    QListData::dispose(local_28);
  }
  return;
}
