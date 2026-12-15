// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QComboBox::clear、QPersistentModelIndex::operator_cast_to_QModelIndex_、QVariant::QVariant、FUN_418cda0c、QVariant::~QVariant，返回处理结果。
// 名称：clear
// 地址：0x418ca252
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::clear() */

void __thiscall QComboBox::clear(QComboBox *this)

{
  QModelIndex *pQVar1;
  undefined4 uVar2;
  QPersistentModelIndex *this_00;
  int *piVar3;
  code *pcVar4;
  code *pcVar5;
  undefined4 *local_54;
  QVariant aQStack_50 [16];
  QAccessibleEvent aQStack_40 [36];

  this_00 = (QPersistentModelIndex *)(*(int *)(this + 4) + 0x160);
  piVar3 = *(int **)(*(int *)(this + 4) + 0x100);
  pcVar5 = *(code **)(*piVar3 + 0x80);
  pcVar4 = *(code **)(*piVar3 + 0x3c);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
  uVar2 = (*pcVar4)(piVar3,pQVar1);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
  (*pcVar5)(piVar3,0,uVar2,pQVar1);
  local_54 = &QArrayData::shared_null;
  ::QVariant::QVariant(aQStack_50,(QString *)&local_54);
  FUN_418cda0c(aQStack_40,this,aQStack_50);
  ::QVariant::~QVariant(aQStack_50);
  FUN_4186e0ca((QString *)&local_54);
  QAccessible::updateAccessibility(aQStack_40);
  FUN_418c0cc0(aQStack_40);
  return;
}
