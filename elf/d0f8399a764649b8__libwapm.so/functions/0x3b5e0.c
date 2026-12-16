// 功能：析构 RWLockWrapperGeneric 对象。
// 名称：~RWLockWrapperGeneric
// 地址：0x3b5e0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockWrapperGeneric::~RWLockWrapperGeneric() */

RWLockWrapperGeneric * __thiscall
webrtc::RWLockWrapperGeneric::~RWLockWrapperGeneric(RWLockWrapperGeneric *this)

{
  ~RWLockWrapperGeneric(this);
  operator_delete(this,0x20);
  return this;
}
