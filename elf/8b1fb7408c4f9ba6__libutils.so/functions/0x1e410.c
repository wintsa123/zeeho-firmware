// 功能：将调用转交给 _shrink。
// 名称：clear
// 地址：0x1e410
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::clear() */

void __thiscall android::VectorImpl::clear(VectorImpl *this)

{
  _shrink(this,0,*(uint *)(this + 8));
  return;
}
