// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0xc269c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*>
   >::push_back(testing::TestEventListener* const&) */

void __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::push_back
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this,
          TestEventListener **param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<testing::TestEventListener*const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<testing::TestEventListener*>>::
    construct<testing::TestEventListener*,testing::TestEventListener*const&>
              ((allocator *)this,*(TestEventListener ***)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
