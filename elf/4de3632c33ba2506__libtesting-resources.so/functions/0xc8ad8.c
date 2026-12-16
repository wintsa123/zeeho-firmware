// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xc8ad8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<testing::TestPartResult>
   >::deallocate(std::allocator<testing::TestPartResult>&, testing::TestPartResult*, unsigned int)
    */

void std::allocator_traits<std::allocator<testing::TestPartResult>>::deallocate
               (allocator *param_1,TestPartResult *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<testing::TestPartResult>::deallocate
            ((TestPartResult *)param_1,(uint)param_2);
  return;
}
