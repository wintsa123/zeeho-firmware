// 功能：QMetaEnumBuilder：移除 Key。
// 名称：removeKey
// 地址：0x415a7870
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnumBuilder::removeKey(int) */

void __thiscall QMetaEnumBuilder::removeKey(QMetaEnumBuilder *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = d_func();
  if ((iVar1 != 0) && (-1 < param_1)) {
    iVar2 = FUN_415a7dcc(iVar1 + 8);
    if ((param_1 < iVar2) &&
       (FUN_4155d220(iVar1 + 8,param_1),
       param_1 < *(int *)(*(int *)(iVar1 + 0xc) + 0xc) - *(int *)(*(int *)(iVar1 + 0xc) + 8))) {
      FUN_414d902c((QListData *)(iVar1 + 0xc));
      QListData::remove((QListData *)(iVar1 + 0xc),param_1);
      return;
    }
  }
  return;
}
