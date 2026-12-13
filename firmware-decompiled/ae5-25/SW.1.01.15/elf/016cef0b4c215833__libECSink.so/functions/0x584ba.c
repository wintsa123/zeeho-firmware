// 功能：功能未能确认；可见对 size 的调用。
// 名称：size
// 地址：0x584ba
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueue::size() */

undefined4 __thiscall OALWorkQueue::size(OALWorkQueue *this)

{
  undefined4 uVar1;

  uVar1 = std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
          size((deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *)
               this);
  return uVar1;
}
