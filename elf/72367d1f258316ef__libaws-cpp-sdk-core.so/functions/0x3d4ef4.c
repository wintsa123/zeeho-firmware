// 功能：为 deque<function<void()>*> 分配并构造连续的节点块数组（元素缓冲区），异常时释放已分配块。
// 名称：_M_create_nodes
// 地址：0x3d4ef4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_create_nodes(std::function<void ()>***, std::function<void ()>***) */

void __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_create_nodes
          (_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *this,
          function ***param_1,function ***param_2)

{
  function **ppfVar1;
  function ***local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    ppfVar1 = (function **)_M_allocate_node(this);
    *local_c = ppfVar1;
  }
  return;
}
