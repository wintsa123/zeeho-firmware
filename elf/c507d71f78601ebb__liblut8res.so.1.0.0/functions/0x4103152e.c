// 功能：将调用转交给 QArrayData::deallocate。
// 名称：deallocate
// 地址：0x4103152e
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

/* QTypedArrayData<unsigned int>::deallocate(QArrayData*) */

void QTypedArrayData<unsigned_int>::deallocate(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,4,4);
  return;
}
