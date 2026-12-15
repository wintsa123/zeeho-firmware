// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultSHA1Factory>
// 地址：0x35ed70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultSHA1Factory>
   >::construct<DefaultSHA1Factory>(std::allocator<DefaultSHA1Factory>&, DefaultSHA1Factory*) */

void std::allocator_traits<std::allocator<DefaultSHA1Factory>>::construct<DefaultSHA1Factory>
               (allocator *param_1,DefaultSHA1Factory *param_2)

{
  __gnu_cxx::new_allocator<DefaultSHA1Factory>::construct<DefaultSHA1Factory>
            ((new_allocator<DefaultSHA1Factory> *)param_1,param_2);
  return;
}
