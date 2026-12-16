// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0xd4802
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::TestEventListener**>::base() const */

undefined4 __thiscall
std::move_iterator<testing::TestEventListener**>::base
          (move_iterator<testing::TestEventListener**> *this)

{
  return *(undefined4 *)this;
}
