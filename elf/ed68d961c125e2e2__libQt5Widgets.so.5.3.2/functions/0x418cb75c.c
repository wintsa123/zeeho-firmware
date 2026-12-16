// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418cd874、FUN_418cb674、QWidget::updateGeometry、QComboBox::count，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418cb75c
// 地址：0x418cb75c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cb75c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  QModelIndex *pQVar1;
  int iVar2;
  QWidget *this;

  if (*(char *)(param_1 + 0x130) == '\0') {
    this = *(QWidget **)(param_1 + 4);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x160));
    iVar2 = FUN_418cd874(param_2,pQVar1);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x110) == 0) {
        *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
        FUN_418cb674(param_1);
        QWidget::updateGeometry(this);
      }
      if (((param_3 == 0) && (iVar2 = QComboBox::count((QComboBox *)this), param_4 + 1 == iVar2)) &&
         (iVar2 = QPersistentModelIndex::isValid(), iVar2 == 0)) {
        QComboBox::setCurrentIndex((QComboBox *)this,0);
        return;
      }
      iVar2 = QPersistentModelIndex::row();
      if (iVar2 != *(int *)(param_1 + 0x168)) {
        QWidget::update(this);
        pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(param_1 + 0x15c));
        FUN_418c9f6c(param_1,pQVar1);
        return;
      }
    }
  }
  return;
}
