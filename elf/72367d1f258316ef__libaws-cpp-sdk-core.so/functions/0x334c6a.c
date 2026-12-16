// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::DefaultRetryStrategy,int,int>
// 地址：0x334c6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::construct<Aws::Client::DefaultRetryStrategy,
   int, int>(Aws::Client::DefaultRetryStrategy*, int&&, int&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::
construct<Aws::Client::DefaultRetryStrategy,int,int>
          (new_allocator<Aws::Client::DefaultRetryStrategy> *this,DefaultRetryStrategy *param_1,
          int *param_2,int *param_3)

{
  int *piVar1;
  DefaultRetryStrategy *this_00;
  long lVar2;
  long lVar3;

  piVar1 = std::forward<int>((type *)param_2);
  lVar2 = *piVar1;
  piVar1 = std::forward<int>((type *)param_3);
  lVar3 = *piVar1;
  this_00 = operator_new(0xc,param_1);
  Aws::Client::DefaultRetryStrategy::DefaultRetryStrategy(this_00,lVar2,lVar3);
  return;
}
