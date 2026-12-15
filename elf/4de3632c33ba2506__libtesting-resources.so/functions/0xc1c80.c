// 功能：vector：清除内容。
// 名称：clear
// 地址：0xc1c80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> >::clear() */

void __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::clear
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  _M_erase_at_end(this,*(TestPartResult **)this);
  return;
}
