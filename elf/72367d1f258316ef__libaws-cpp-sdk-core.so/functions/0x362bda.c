// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<DefaultAES_CTRFactory>
// 地址：0x362bda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultAES_CTRFactory>
   >::destroy<DefaultAES_CTRFactory>(std::allocator<DefaultAES_CTRFactory>&, DefaultAES_CTRFactory*)
    */

void std::allocator_traits<std::allocator<DefaultAES_CTRFactory>>::destroy<DefaultAES_CTRFactory>
               (allocator *param_1,DefaultAES_CTRFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultAES_CTRFactory>::destroy<DefaultAES_CTRFactory>
            ((new_allocator<DefaultAES_CTRFactory> *)param_1,param_2);
  return;
}
