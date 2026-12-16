// 功能：析构 SortedVectorImpl 对象。
// 名称：~SortedVectorImpl
// 地址：0x1e458
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::~SortedVectorImpl() */

SortedVectorImpl * __thiscall android::SortedVectorImpl::~SortedVectorImpl(SortedVectorImpl *this)

{
  *(undefined **)this = &DAT_00032bac;
  VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
