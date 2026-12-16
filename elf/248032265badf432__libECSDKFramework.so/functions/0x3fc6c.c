// 功能：构造 ECAsyncEventBase 对象。
// 名称：ECAsyncEventBase
// 地址：0x3fc6c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECAsyncEventBase::ECAsyncEventBase() */

ECAsyncEventBase * __thiscall ECAsyncEventBase::ECAsyncEventBase(ECAsyncEventBase *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined **)this = &DAT_000a1708;
  *(undefined4 *)(this + 0x1c) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x20));
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  std::_Deque_base<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>>::
  _M_initialize_map((_Deque_base<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>> *)
                    (this + 0x50),0);
  *(undefined4 *)(this + 0x78) = 100;
  this[0x7c] = (ECAsyncEventBase)0x0;
  this[0x7d] = (ECAsyncEventBase)0x0;
  return this;
}
