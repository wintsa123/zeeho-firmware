// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<long,long_const&>
// 地址：0x242d42
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<long>::construct<long, long const&>(long*, long const&) */

void __thiscall
__gnu_cxx::new_allocator<long>::construct<long,long_const&>
          (new_allocator<long> *this,long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;

  plVar1 = std::forward<long_const&>((type *)param_2);
  lVar2 = *plVar1;
  plVar1 = operator_new(4,param_1);
  *plVar1 = lVar2;
  return;
}
