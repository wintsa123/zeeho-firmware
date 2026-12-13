// 功能：deque：返回元素数量。
// 名称：size
// 地址：0x587f4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> > >::size()
   const */

undefined4 __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::size
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this)

{
  undefined4 uVar1;

  uVar1 = operator-(this + 0x18,this + 8);
  return uVar1;
}
