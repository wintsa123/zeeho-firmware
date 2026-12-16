// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0xbfe80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::push_back(testing::TestPartResult const&) */

void __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::push_back
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this,
          TestPartResult *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<testing::TestPartResult_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<testing::TestPartResult>>::
    construct<testing::TestPartResult,testing::TestPartResult_const&>
              ((allocator *)this,*(TestPartResult **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x50;
  }
  return;
}
