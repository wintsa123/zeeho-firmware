// 功能：deque：在末尾添加元素。
// 名称：push_back
// 地址：0x23b7d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::push_back(long const&) */

void __thiscall
std::deque<long,std::allocator<long>>::push_back
          (deque<long,std::allocator<long>> *this,long *param_1)

{
  if (*(int *)(this + 0x18) == *(int *)(this + 0x20) + -4) {
    _M_push_back_aux<long_const&>(this,param_1);
  }
  else {
    allocator_traits<std::allocator<long>>::construct<long,long_const&>
              ((allocator *)this,*(long **)(this + 0x18),param_1);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 4;
  }
  return;
}
