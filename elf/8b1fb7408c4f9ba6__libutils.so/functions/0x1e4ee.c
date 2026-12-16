// 功能：实现 orderOf：处理相关业务逻辑；调用 android::SortedVectorImpl::orderOf、_indexOrderOf，返回处理结果。
// 名称：orderOf
// 地址：0x1e4ee
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::orderOf(void const*) const */

void * __thiscall android::SortedVectorImpl::orderOf(SortedVectorImpl *this,void *param_1)

{
  _indexOrderOf(this,param_1);
  return param_1;
}
