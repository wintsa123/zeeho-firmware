// 功能：__mini_vector：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x41ca501c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::deallocate(unsigned int**, unsigned int) */

void __gnu_cxx::__detail::__mini_vector<unsigned_int*>::deallocate(uint **param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
