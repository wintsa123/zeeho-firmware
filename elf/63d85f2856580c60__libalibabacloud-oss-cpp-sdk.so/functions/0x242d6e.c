// 功能：deque：返回元素数量。
// 名称：size
// 地址：0x242d6e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::size() const */

undefined4 __thiscall
std::deque<long,std::allocator<long>>::size(deque<long,std::allocator<long>> *this)

{
  undefined4 uVar1;

  uVar1 = std::operator-(this + 0x18,this + 8);
  return uVar1;
}
