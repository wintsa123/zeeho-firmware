// 功能：通过过程链接表转发对 std::pmr::__pool_resource::deallocate 的调用。
// 名称：deallocate
// 地址：0x41c993a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::pmr::__pool_resource::deallocate(void *param_1,uint param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}
