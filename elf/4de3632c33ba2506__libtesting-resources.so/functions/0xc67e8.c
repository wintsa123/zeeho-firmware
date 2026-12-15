// 功能：vector<TestPartResult>::_M_range_check：索引 >= size 时调用 __throw_out_of_range_fmt 抛出越界异常。
// 名称：_M_range_check
// 地址：0xc67e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::_M_range_check(unsigned int) const */

void __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_M_range_check
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this,
          uint param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = size(this);
  if (uVar1 <= param_1) {
    uVar2 = size(this);
    std::__throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",param_1,
               uVar2);
  }
  return;
}
