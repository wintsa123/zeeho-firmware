// 功能：VectorImpl：移除 ItemsAt。
// 名称：removeItemsAt
// 地址：0x1e3c2
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::removeItemsAt(unsigned int, unsigned int) */

uint __thiscall android::VectorImpl::removeItemsAt(VectorImpl *this,uint param_1,uint param_2)

{
  if (*(uint *)(this + 8) < param_1 + param_2) {
    param_1 = 0xffffffea;
  }
  else {
    _shrink(this,param_1,param_2);
  }
  return param_1;
}
