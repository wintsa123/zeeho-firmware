// 功能：通过过程链接表转发对 QTypedArrayData::deallocate 的调用。
// 名称：deallocate
// 地址：0xa6414
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QTypedArrayData<float>::deallocate(QArrayData *param_1)

{
  deallocate(param_1);
  return;
}
