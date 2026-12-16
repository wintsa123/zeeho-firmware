// 功能：构造 QList 对象。
// 名称：QList
// 地址：0xe2e64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPointF>::QList(std::initializer_list<QPointF>) */

QList<QPointF> * QList<QPointF>::QList(QList<QPointF> *param_1,QPointF *param_2,int param_3)

{
  int iVar1;

  *(undefined4 **)param_1 = &QListData::shared_null;
  for (iVar1 = (param_3 << 3) >> 3; 0 < iVar1; iVar1 = iVar1 + -1) {
    append(param_1,param_2);
    param_2 = param_2 + 8;
  }
  return param_1;
}
