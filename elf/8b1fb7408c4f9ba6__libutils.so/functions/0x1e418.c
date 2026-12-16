// 功能：构造 SortedVectorImpl 对象。
// 名称：SortedVectorImpl
// 地址：0x1e418
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::SortedVectorImpl(unsigned int, unsigned int) */

SortedVectorImpl * __thiscall
android::SortedVectorImpl::SortedVectorImpl(SortedVectorImpl *this,uint param_1,uint param_2)

{
  VectorImpl::VectorImpl((VectorImpl *)this,param_1,param_2);
  *(undefined **)this = &DAT_00032bac;
  return this;
}
