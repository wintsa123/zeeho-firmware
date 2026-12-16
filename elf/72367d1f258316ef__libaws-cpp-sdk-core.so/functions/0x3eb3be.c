// 功能：allocator_traits<StlAllocator<JsonView>> 的 construct 分支：在当前未初始化存储上用 placement new 以另一 JsonView 拷贝构造元素。
// 名称：_S_construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
// 地址：0x3eb3be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__and_<std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::__construct_helper<Aws::Crt::JsonView, Aws::Crt::JsonView>::type>::value, void>::type
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::_S_construct<Aws::Crt::JsonView,
   Aws::Crt::JsonView>(Aws::Crt::StlAllocator<Aws::Crt::JsonView>&, Aws::Crt::JsonView*,
   Aws::Crt::JsonView&&) */

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
     _S_construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
               (StlAllocator *param_1,JsonView *param_2,JsonView *param_3)

{
  JsonView *pJVar1;

  pJVar1 = forward<Aws::Crt::JsonView>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Crt::JsonView>::construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
            ((new_allocator<Aws::Crt::JsonView> *)param_1,param_2,pJVar1);
  return;
}
