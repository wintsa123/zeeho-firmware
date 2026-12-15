// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<void*,void*const&>
// 地址：0x1d797c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<void*>::construct<void*, void* const&>(void**, void* const&) */

void __thiscall
__gnu_cxx::new_allocator<void*>::construct<void*,void*const&>
          (new_allocator<void*> *this,void **param_1,void **param_2)

{
  void **ppvVar1;
  undefined4 *puVar2;
  void *pvVar3;

  ppvVar1 = std::forward<void*const&>((type *)param_2);
  pvVar3 = *ppvVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = pvVar3;
  return;
}
