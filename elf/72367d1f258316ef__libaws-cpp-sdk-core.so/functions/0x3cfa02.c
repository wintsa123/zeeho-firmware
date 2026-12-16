// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
// 地址：0x3cfa02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Threading::ThreadTask*>::construct<Aws::Utils::Threading::ThreadTask*,
   Aws::Utils::Threading::ThreadTask*>(Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask*&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Threading::ThreadTask*>::
construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
          (new_allocator<Aws::Utils::Threading::ThreadTask*> *this,ThreadTask **param_1,
          ThreadTask **param_2)

{
  ThreadTask **ppTVar1;
  undefined4 *puVar2;
  ThreadTask *pTVar3;

  ppTVar1 = std::forward<Aws::Utils::Threading::ThreadTask*>((type *)param_2);
  pTVar3 = *ppTVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = pTVar3;
  return;
}
