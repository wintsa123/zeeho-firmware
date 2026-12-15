// 功能：将调用转交给 QArrayData::deallocate。
// 名称：deallocate
// 地址：0xee52e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QTypedArrayData<QPointF>::deallocate(QArrayData*) */

void QTypedArrayData<QPointF>::deallocate(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,8,4);
  return;
}
