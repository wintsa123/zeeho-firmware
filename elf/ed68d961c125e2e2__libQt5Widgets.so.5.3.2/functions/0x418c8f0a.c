// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QComboBox::inputMethodQuery、QWidget::inputMethodQuery，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inputMethodQuery
// 地址：0x418c8f0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::inputMethodQuery(Qt::InputMethodQuery) const */

undefined4
QComboBox::inputMethodQuery(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(param_2 + 4) + 0x104);
  if (piVar1 == (int *)0x0) {
    QWidget::inputMethodQuery();
  }
  else {
    (**(code **)(*piVar1 + 0xc0))(param_1,piVar1,param_3,piVar1,param_4);
  }
  return param_1;
}
