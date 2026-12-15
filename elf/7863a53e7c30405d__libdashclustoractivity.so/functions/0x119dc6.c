// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：DataChanged
// 地址：0x119dc6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListModel::DataChanged(int) */

void __thiscall ListModel::DataChanged(ListModel *this,int param_1)

{
  int local_34;
  int local_30 [3];
  ListModel *local_24;
  int aiStack_20 [3];
  ListModel *local_14;

  local_30[1] = 0;
  local_30[2] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  local_30[0] = param_1;
  local_24 = this;
  aiStack_20[0] = param_1;
  local_14 = this;
  local_34 = QArrayData::allocate(4,4,1,0);
  *(undefined4 *)(local_34 + *(int *)(local_34 + 0xc)) = 0;
  *(undefined4 *)(local_34 + 4) = 1;
  QAbstractItemModel::dataChanged((QModelIndex *)this,(QModelIndex *)local_30,(QVector *)aiStack_20)
  ;
  QVector<int>::~QVector((QVector<int> *)&local_34);
  return;
}
