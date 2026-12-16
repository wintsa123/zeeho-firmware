// 功能：将调用转交给 QArrayData::deallocate。
// 名称：deallocate
// 地址：0x31b84
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QTypedArrayData<unsigned char>::deallocate(QArrayData*) */

void QTypedArrayData<unsigned_char>::deallocate(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,1,4);
  return;
}
