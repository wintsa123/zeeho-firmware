// 功能：QComboBox：设置 ItemData。
// 名称：setItemData
// 地址：0x418ca200
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setItemData(int, QVariant const&, int) */

void __thiscall QComboBox::setItemData(QComboBox *this,int param_1,QVariant *param_2,int param_3)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 auStack_38 [20];

  iVar3 = *(int *)(this + 4);
  piVar4 = *(int **)(iVar3 + 0x100);
  uVar6 = *(undefined4 *)(iVar3 + 300);
  pcVar5 = *(code **)(*piVar4 + 0x30);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar3 + 0x160));
  (*pcVar5)(auStack_38,piVar4,param_1,uVar6,pQVar1);
  iVar2 = FUN_418cd85a(auStack_38);
  if (iVar2 != 0) {
    (**(code **)(**(int **)(iVar3 + 0x100) + 0x4c))
              (*(int **)(iVar3 + 0x100),auStack_38,param_2,param_3);
  }
  return;
}
