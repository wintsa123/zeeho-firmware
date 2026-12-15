// 功能：将调用转交给 QArrayData::deallocate。
// 名称：deallocate
// 地址：0x14f56
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QTypedArrayData<char>::deallocate(QArrayData*) */

void QTypedArrayData<char>::deallocate(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,1,4);
  return;
}
