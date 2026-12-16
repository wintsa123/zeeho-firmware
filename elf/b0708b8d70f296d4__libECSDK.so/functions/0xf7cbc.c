// 功能：析构 RVMirror 对象。
// 名称：~RVMirror
// 地址：0xf7cbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::~RVMirror() */

RVMirror * __thiscall CarbitECSDK::RVMirror::~RVMirror(RVMirror *this)

{
  *(undefined ***)this = &PTR_initialize_0032218c;
  if (*(RVMirror **)(this + 0x1c0) != this + 0x1c8) {
    operator_delete(*(RVMirror **)(this + 0x1c0));
  }
  if (*(RVMirror **)(this + 0x1a8) != this + 0x1b0) {
    operator_delete(*(RVMirror **)(this + 0x1a8));
  }
  Mirror::~Mirror((Mirror *)this);
  return this;
}
