// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Http::ServiceSpecificParameters>
// 地址：0x1bffd4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Http::ServiceSpecificParameters>>::
     destroy<Aws::Http::ServiceSpecificParameters>
               (allocator *param_1,ServiceSpecificParameters *param_2)

{
  destroy<Aws::Http::ServiceSpecificParameters>(param_1,param_2);
  return;
}
