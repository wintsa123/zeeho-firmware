// 功能：构造 VectorImpl 对象。
// 名称：VectorImpl
// 地址：0x1dda4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::VectorImpl(unsigned int, unsigned int) */

void __thiscall android::VectorImpl::VectorImpl(VectorImpl *this,uint param_1,uint param_2)

{
  *(uint *)(this + 0xc) = param_2;
  *(uint *)(this + 0x10) = param_1;
  *(undefined **)this = &DAT_00032b84;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
