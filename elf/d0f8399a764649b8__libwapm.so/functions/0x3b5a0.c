// 功能：析构 RWLockWrapperGeneric 对象。
// 名称：~RWLockWrapperGeneric
// 地址：0x3b5a0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockWrapperGeneric::~RWLockWrapperGeneric() */

RWLockWrapperGeneric * __thiscall
webrtc::RWLockWrapperGeneric::~RWLockWrapperGeneric(RWLockWrapperGeneric *this)

{
  *(undefined ***)this = &PTR__RWLockWrapperGeneric_0005bc68;
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  RWLockWrapper::~RWLockWrapper((RWLockWrapper *)this);
  return this;
}
