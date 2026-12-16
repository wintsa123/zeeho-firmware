// 功能：实现 currentText：处理相关业务逻辑；调用 QComboBox::currentText、QPersistentModelIndex::isValid、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418c9ea8、QLineEdit::text，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：currentText
// 地址：0x418ca018
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::currentText() const */

void QComboBox::currentText(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 4);
  if (*(int *)(iVar2 + 0x104) == 0) {
    iVar1 = QPersistentModelIndex::isValid();
    if (iVar1 == 0) {
      *in_r0 = &QArrayData::shared_null;
    }
    else {
      QPersistentModelIndex::operator_cast_to_QModelIndex_((QPersistentModelIndex *)(iVar2 + 0x15c))
      ;
      FUN_418c9ea8();
    }
  }
  else {
    QLineEdit::text();
  }
  return;
}
