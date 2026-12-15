// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0xc2998
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::operator[](unsigned int) */

int __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::operator[]
          (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this,
          uint param_1)

{
  return param_1 * 0x20 + *(int *)this;
}
