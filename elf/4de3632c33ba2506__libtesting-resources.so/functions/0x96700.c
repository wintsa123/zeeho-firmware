// 功能：通过过程链接表转发对 std::vector::_M_check_len 的调用。
// 名称：_M_check_len
// 地址：0x96700
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::_M_check_len
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this,uint param_1,
          char *param_2)

{
  _M_check_len(this,param_1,param_2);
  return;
}
