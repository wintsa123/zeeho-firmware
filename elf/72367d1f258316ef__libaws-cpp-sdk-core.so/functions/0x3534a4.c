// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3534a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<unsigned char>
   >::deallocate(Aws::Crt::StlAllocator<unsigned char>&, unsigned char*, unsigned int) */

void std::allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::deallocate
               (StlAllocator *param_1,uchar *param_2,uint param_3)

{
  Aws::Crt::StlAllocator<unsigned_char>::deallocate((uchar *)param_1,(uint)param_2);
  return;
}
