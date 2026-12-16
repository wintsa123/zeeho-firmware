// 功能：析构 QFormLayout 对象。
// 名称：~QFormLayout
// 地址：0x4187a342
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::~QFormLayout() */

QFormLayout * __thiscall QFormLayout::~QFormLayout(QFormLayout *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  QFormLayout *local_28;
  undefined4 local_24;

  iVar4 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2ffe0;
  *(undefined ***)(this + 8) = &PTR__QFormLayout_41a3005c;
  local_24 = *(undefined4 *)(iVar4 + 0x80);
  *(undefined4 **)(iVar4 + 0x80) = &QListData::shared_null;
  local_28 = this;
  FUN_4187a5ce(&local_24);
  iVar5 = *(int *)(iVar4 + 0x7c);
  iVar2 = *(int *)(iVar5 + 4);
  iVar3 = *(int *)(iVar5 + 0xc);
  for (puVar6 = (undefined4 *)(iVar5 + iVar3); puVar6 != (undefined4 *)(iVar5 + iVar3 + iVar2 * 4);
      puVar6 = puVar6 + 1) {
    if ((int *)*puVar6 != (int *)0x0) {
      piVar1 = *(int **)*puVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      operator_delete((void *)*puVar6);
    }
  }
  local_28 = *(QFormLayout **)(iVar4 + 0x7c);
  *(undefined4 **)(iVar4 + 0x7c) = &QArrayData::shared_null;
  FUN_4187a8a8(&local_24,iVar4 + 0x7c);
  FUN_4187a5b4(&local_24);
  FUN_4187a5b4(&local_28);
  QLayout::~QLayout((QLayout *)this);
  return this;
}
