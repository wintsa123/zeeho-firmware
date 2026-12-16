// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultSHA256Factory>
// 地址：0x35ee7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultSHA256Factory>
   >::construct<DefaultSHA256Factory>(std::allocator<DefaultSHA256Factory>&, DefaultSHA256Factory*)
    */

void std::allocator_traits<std::allocator<DefaultSHA256Factory>>::construct<DefaultSHA256Factory>
               (allocator *param_1,DefaultSHA256Factory *param_2)

{
  __gnu_cxx::new_allocator<DefaultSHA256Factory>::construct<DefaultSHA256Factory>
            ((new_allocator<DefaultSHA256Factory> *)param_1,param_2);
  return;
}
