// 功能：QItemSelectionRange：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x41582346
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionRange::isEmpty() const */

undefined4 __thiscall QItemSelectionRange::isEmpty(QItemSelectionRange *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  iVar1 = FUN_4158565c();
  if ((iVar1 != 0) &&
     (iVar1 = QPersistentModelIndex::model((QPersistentModelIndex *)this), iVar1 != 0)) {
    iVar1 = QPersistentModelIndex::column((QPersistentModelIndex *)this);
    for (; iVar2 = QPersistentModelIndex::column((QPersistentModelIndex *)(this + 4)),
        iVar1 <= iVar2; iVar1 = iVar1 + 1) {
      for (iVar2 = QPersistentModelIndex::row((QPersistentModelIndex *)this);
          iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(this + 4)), iVar2 <= iVar3;
          iVar2 = iVar2 + 1) {
        piVar4 = (int *)QPersistentModelIndex::model((QPersistentModelIndex *)this);
        pcVar6 = *(code **)(*piVar4 + 0x30);
        QPersistentModelIndex::parent();
        (*pcVar6)(auStack_48,piVar4,iVar2,iVar1,auStack_38);
        piVar4 = (int *)QPersistentModelIndex::model((QPersistentModelIndex *)this);
        uVar5 = (**(code **)(*piVar4 + 0x98))(piVar4,auStack_48);
        if ((uVar5 & 0x21) == 0x21) {
          return 0;
        }
      }
    }
  }
  return 1;
}
