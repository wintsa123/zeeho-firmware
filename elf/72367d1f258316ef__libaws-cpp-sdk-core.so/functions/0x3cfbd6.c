// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::function<void()>*,std::function<void()>*const&>
// 地址：0x3cfbd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::function<void ()>*>::construct<std::function<void ()>*,
   std::function<void ()>* const&>(std::function<void ()>**, std::function<void ()>* const&) */

void __thiscall
__gnu_cxx::new_allocator<std::function<void()>*>::
construct<std::function<void()>*,std::function<void()>*const&>
          (new_allocator<std::function<void()>*> *this,function **param_1,function **param_2)

{
  function **ppfVar1;
  undefined4 *puVar2;
  function *pfVar3;

  ppfVar1 = std::forward<std::function<void()>*const&>((type *)param_2);
  pfVar3 = *ppfVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = pfVar3;
  return;
}
