// 功能：将调用转交给 QArrayData::deallocate。
// 名称：deallocate
// 地址：0x5a662
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QTypedArrayData<QPointF>::deallocate(QArrayData*) */

void QTypedArrayData<QPointF>::deallocate(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,8,4);
  return;
}
