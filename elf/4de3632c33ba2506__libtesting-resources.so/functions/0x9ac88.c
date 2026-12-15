// 功能：通过过程链接表转发对 std::vector::_M_erase_at_end 的调用。
// 名称：_M_erase_at_end
// 地址：0x9ac88
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_M_erase_at_end
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this,
          TestPartResult *param_1)

{
  _M_erase_at_end(this,param_1);
  return;
}
