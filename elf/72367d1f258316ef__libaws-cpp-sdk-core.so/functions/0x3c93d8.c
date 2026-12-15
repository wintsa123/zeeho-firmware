// 功能：销毁 deque<function<void()>*> 中连续节点缓冲区并释放其内存，供析构或初始化失败回滚。
// 名称：_M_destroy_nodes
// 地址：0x3c93d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_destroy_nodes(std::function<void ()>***, std::function<void ()>***) */

void __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_destroy_nodes
          (_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *this,
          function ***param_1,function ***param_2)

{
  function ***local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    _M_deallocate_node(this,*local_c);
  }
  return;
}
