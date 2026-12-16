// 功能：QMetaObjectBuilder：移除 Enumerator。
// 名称：removeEnumerator
// 地址：0x415a6902
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::removeEnumerator(int) */

void __thiscall QMetaObjectBuilder::removeEnumerator(QMetaObjectBuilder *this,int param_1)

{
  int iVar1;
  QListData *this_00;
  int iVar2;
  void *pvVar3;

  if (-1 < param_1) {
    iVar2 = *(int *)(this + 4);
    this_00 = (QListData *)(iVar2 + 0x20);
    iVar1 = FUN_415a7e7e(this_00);
    if ((param_1 < iVar1) &&
       (param_1 < *(int *)(*(int *)(iVar2 + 0x20) + 0xc) - *(int *)(*(int *)(iVar2 + 0x20) + 8))) {
      FUN_415a89d4(this_00);
      pvVar3 = *(void **)(*(int *)(iVar2 + 0x20) +
                          (*(int *)(*(int *)(iVar2 + 0x20) + 8) + param_1) * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        FUN_415a7df6(pvVar3);
        operator_delete(pvVar3);
      }
      QListData::remove(this_00,param_1);
      return;
    }
  }
  return;
}
