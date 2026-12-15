// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<testing::Environment*,testing::Environment*const&>
// 地址：0xcc578
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<testing::Environment*>::construct<testing::Environment*,
   testing::Environment* const&>(testing::Environment**, testing::Environment* const&) */

void __thiscall
__gnu_cxx::new_allocator<testing::Environment*>::
construct<testing::Environment*,testing::Environment*const&>
          (new_allocator<testing::Environment*> *this,Environment **param_1,Environment **param_2)

{
  Environment **ppEVar1;
  undefined4 *puVar2;
  Environment *pEVar3;

  ppEVar1 = std::forward<testing::Environment*const&>((type *)param_2);
  pEVar3 = *ppEVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = pEVar3;
  return;
}
