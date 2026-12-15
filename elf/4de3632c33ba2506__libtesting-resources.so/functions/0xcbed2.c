// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<testing::TestInfo*,testing::TestInfo*const&>
// 地址：0xcbed2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<testing::TestInfo*>::construct<testing::TestInfo*,
   testing::TestInfo* const&>(testing::TestInfo**, testing::TestInfo* const&) */

void __thiscall
__gnu_cxx::new_allocator<testing::TestInfo*>::construct<testing::TestInfo*,testing::TestInfo*const&>
          (new_allocator<testing::TestInfo*> *this,TestInfo **param_1,TestInfo **param_2)

{
  TestInfo **ppTVar1;
  undefined4 *puVar2;
  TestInfo *pTVar3;

  ppTVar1 = std::forward<testing::TestInfo*const&>((type *)param_2);
  pTVar3 = *ppTVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = pTVar3;
  return;
}
