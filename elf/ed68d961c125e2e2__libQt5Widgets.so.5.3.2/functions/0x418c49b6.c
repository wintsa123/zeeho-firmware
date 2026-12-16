// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTableView::QTableView、QAbstractItemView::setTabKeyNavigation、QTableView::setShowGrid、QTableView::verticalHeader、QTableView::horizontalHeader，操作全局量 PTR_LAB_418c3a8c_1_41a29448、PTR_LAB_418c7f18_1_41a295c0，读写参数对象字段，返回处理结果。
// 名称：FUN_418c49b6
// 地址：0x418c49b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTableView * FUN_418c49b6(QTableView *param_1,QWidget *param_2)

{
  int *piVar1;

  QTableView::QTableView(param_1,param_2);
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined ***)param_1 = &PTR_LAB_418c3a8c_1_41a29448;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418c7f18_1_41a295c0;
  QAbstractItemView::setTabKeyNavigation((QAbstractItemView *)param_1,false);
  QTableView::setShowGrid(param_1,false);
  piVar1 = (int *)QTableView::verticalHeader(param_1);
  (**(code **)(*piVar1 + 0x34))(piVar1,0);
  piVar1 = (int *)QTableView::horizontalHeader(param_1);
  (**(code **)(*piVar1 + 0x34))(piVar1,0);
  QAbstractScrollArea::setHorizontalScrollBarPolicy((QAbstractScrollArea *)param_1,1);
  QAbstractScrollArea::setVerticalScrollBarPolicy((QAbstractScrollArea *)param_1,1);
  return param_1;
}
