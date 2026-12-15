// 功能：构造 IPCThreadState 对象。
// 名称：IPCThreadState
// 地址：0x2d4fc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::IPCThreadState() */

IPCThreadState * __thiscall android::IPCThreadState::IPCThreadState(IPCThreadState *this)

{
  undefined4 uVar1;

  ProcessState::self();
  uVar1 = androidGetTid();
  *(undefined4 *)(this + 4) = uVar1;
  android::VectorImpl::VectorImpl((VectorImpl *)(this + 8),4,7);
  *(undefined ***)(this + 8) = &PTR__Vector_000451f0;
  android::VectorImpl::VectorImpl((VectorImpl *)(this + 0x1c),4,7);
  *(undefined ***)(this + 0x1c) = &PTR__Vector_00045218;
  Parcel::Parcel((Parcel *)(this + 0x30));
  Parcel::Parcel((Parcel *)(this + 0x60));
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  pthread_setspecific(DAT_00048868,this);
  clearCaller(this);
  Parcel::setDataCapacity((Parcel *)(this + 0x30),0x100);
  Parcel::setDataCapacity((Parcel *)(this + 0x60),0x100);
  return this;
}
