// 功能：构造 SortedVectorImpl 对象。
// 名称：SortedVectorImpl
// 地址：0x1e438
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::SortedVectorImpl(android::VectorImpl const&) */

SortedVectorImpl * __thiscall
android::SortedVectorImpl::SortedVectorImpl(SortedVectorImpl *this,VectorImpl *param_1)

{
  VectorImpl::VectorImpl((VectorImpl *)this,param_1);
  *(undefined **)this = &DAT_00032bac;
  return this;
}
