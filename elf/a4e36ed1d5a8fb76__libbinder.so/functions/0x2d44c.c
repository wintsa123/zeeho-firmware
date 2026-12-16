// 功能：析构 IPCThreadState 对象。
// 名称：~IPCThreadState
// 地址：0x2d44c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::~IPCThreadState() */

IPCThreadState * __thiscall android::IPCThreadState::~IPCThreadState(IPCThreadState *this)

{
  Parcel::~Parcel((Parcel *)(this + 0x60));
  Parcel::~Parcel((Parcel *)(this + 0x30));
  Vector<android::RefBase::weakref_type*>::~Vector
            ((Vector<android::RefBase::weakref_type*> *)(this + 0x1c));
  Vector<android::BBinder*>::~Vector((Vector<android::BBinder*> *)(this + 8));
  sp<android::ProcessState>::~sp((sp<android::ProcessState> *)this);
  return this;
}
