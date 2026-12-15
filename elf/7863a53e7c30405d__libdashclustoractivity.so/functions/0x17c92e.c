// 功能：BaseWidget：设置 OptionalInfo1List。
// 名称：setOptionalInfo1List
// 地址：0x17c92e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::setOptionalInfo1List(QList<int>&) */

void BaseWidget::setOptionalInfo1List(QList *param_1)

{
  QList<int> *in_r1;
  int local_14 [2];

  local_14[0] = 0;
  QList<int>::append(in_r1,local_14);
  local_14[0] = 1;
  QList<int>::append(in_r1,local_14);
  local_14[0] = 2;
  QList<int>::append(in_r1,local_14);
  return;
}
