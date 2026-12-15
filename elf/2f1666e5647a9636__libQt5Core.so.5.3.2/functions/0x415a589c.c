// 功能：QMetaObjectBuilder：移除 RelatedMetaObject。
// 名称：removeRelatedMetaObject
// 地址：0x415a589c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::removeRelatedMetaObject(int) */

void __thiscall QMetaObjectBuilder::removeRelatedMetaObject(QMetaObjectBuilder *this,int param_1)

{
  int iVar1;
  QListData *this_00;
  int iVar2;

  if (-1 < param_1) {
    iVar2 = *(int *)(this + 4);
    this_00 = (QListData *)(iVar2 + 0x24);
    iVar1 = FUN_415a7e88(this_00);
    if ((param_1 < iVar1) &&
       (iVar1 = *(int *)(iVar2 + 0x24), param_1 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8))) {
      FUN_415a7fe2(this_00);
      QListData::remove(this_00,param_1);
      return;
    }
  }
  return;
}
