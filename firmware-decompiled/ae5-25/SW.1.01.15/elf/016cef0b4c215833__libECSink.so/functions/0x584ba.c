// 功能：实现 size：检查条件或比较数据并返回判断结果；调用 OALWorkQueue::size，返回处理结果。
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
