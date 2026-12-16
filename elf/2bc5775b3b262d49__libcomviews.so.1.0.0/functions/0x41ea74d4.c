// 功能：ComListView：更新 模型。
// 名称：updateModel
// 地址：0x41ea74d4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::updateModel(QMap<QString, int>&) */

void __thiscall ComListView::updateModel(ComListView *this,QMap *param_1)

{
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    return;
  }
  QMutex::lock();
  if (*(int *)(this + 0x2c) != 0) {
    QWidget::setUpdatesEnabled(SUB41(this,0));
    QStandardItemModel::clear();
    initModel(this,param_1);
    QWidget::setUpdatesEnabled(SUB41(this,0));
  }
  QMutex::unlock();
  return;
}
