// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<testing::TestSuite*,testing::TestSuite*>
// 地址：0xcf930
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<testing::TestSuite*>::construct<testing::TestSuite*,
   testing::TestSuite*>(testing::TestSuite**, testing::TestSuite*&&) */

void __thiscall
__gnu_cxx::new_allocator<testing::TestSuite*>::construct<testing::TestSuite*,testing::TestSuite*>
          (new_allocator<testing::TestSuite*> *this,TestSuite **param_1,TestSuite **param_2)

{
  TestSuite **ppTVar1;
  undefined4 *puVar2;
  TestSuite *pTVar3;

  ppTVar1 = std::forward<testing::TestSuite*>((type *)param_2);
  pTVar3 = *ppTVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = pTVar3;
  return;
}
