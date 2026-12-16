// 功能：stack：判断是否为空。
// 名称：empty
// 地址：0x2384f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::stack<long, std::deque<long, std::allocator<long> > >::empty() const */

undefined4 __thiscall
std::stack<long,std::deque<long,std::allocator<long>>>::empty
          (stack<long,std::deque<long,std::allocator<long>>> *this)

{
  undefined4 uVar1;

  uVar1 = deque<long,std::allocator<long>>::empty((deque<long,std::allocator<long>> *)this);
  return uVar1;
}
