// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Crt::Auth::Credentials>
// 地址：0x3e5ffa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Crt::Auth::Credentials>
   >::destroy<Aws::Crt::Auth::Credentials>(std::allocator<Aws::Crt::Auth::Credentials>&,
   Aws::Crt::Auth::Credentials*) */

void std::allocator_traits<std::allocator<Aws::Crt::Auth::Credentials>>::
     destroy<Aws::Crt::Auth::Credentials>(allocator *param_1,Credentials *param_2)

{
  __gnu_cxx::new_allocator<Aws::Crt::Auth::Credentials>::destroy<Aws::Crt::Auth::Credentials>
            ((new_allocator<Aws::Crt::Auth::Credentials> *)param_1,param_2);
  return;
}
