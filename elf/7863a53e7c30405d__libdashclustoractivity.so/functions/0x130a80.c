// 功能：将调用转交给 QArrayData::deallocate。
// 名称：deallocate
// 地址：0x130a80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QTypedArrayData<float>::deallocate(QArrayData*) */

void QTypedArrayData<float>::deallocate(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,4,4);
  return;
}
