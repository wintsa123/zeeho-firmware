// 功能：allocator_traits<StlAllocator<JsonView>>::destroy：调用该分配器的 destroy 销毁单个 JsonView 对象（仅执行析构，不归还内存）。
// 名称：_S_destroy<Aws::Crt::StlAllocator<Aws::Crt::JsonView>,Aws::Crt::JsonView>
// 地址：0x3eba2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.destroy)({parm#2}))
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::_S_destroy<Aws::Crt::StlAllocator<Aws::Crt::JsonView>,
   Aws::Crt::JsonView>(Aws::Crt::StlAllocator<Aws::Crt::JsonView>&, Aws::Crt::JsonView*, int) */

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
     _S_destroy<Aws::Crt::StlAllocator<Aws::Crt::JsonView>,Aws::Crt::JsonView>
               (StlAllocator *param_1,JsonView *param_2,int param_3)

{
  __gnu_cxx::new_allocator<Aws::Crt::JsonView>::destroy<Aws::Crt::JsonView>((JsonView *)param_1);
  return;
}
