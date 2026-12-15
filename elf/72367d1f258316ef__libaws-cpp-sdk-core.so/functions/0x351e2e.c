// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x351e2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::Utils::Array<unsigned char>*>
   >::deallocate(std::allocator<Aws::Utils::Array<unsigned char>*>&, Aws::Utils::Array<unsigned
   char>**, unsigned int) */

void std::allocator_traits<std::allocator<Aws::Utils::Array<unsigned_char>*>>::deallocate
               (allocator *param_1,Array **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::Utils::Array<unsigned_char>*>::deallocate
            ((Array **)param_1,(uint)param_2);
  return;
}
