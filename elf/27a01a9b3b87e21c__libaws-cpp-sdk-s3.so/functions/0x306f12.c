// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
// 地址：0x306f12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Http::ServiceSpecificParameters>::construct<Aws::Http::ServiceSpecificParameters,
   Aws::Http::ServiceSpecificParameters&>(Aws::Http::ServiceSpecificParameters*,
   Aws::Http::ServiceSpecificParameters&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::ServiceSpecificParameters>::
construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
          (new_allocator<Aws::Http::ServiceSpecificParameters> *this,
          ServiceSpecificParameters *param_1,ServiceSpecificParameters *param_2)

{
  ServiceSpecificParameters *pSVar1;
  ServiceSpecificParameters *this_00;

  pSVar1 = std::forward<Aws::Http::ServiceSpecificParameters&>((type *)param_2);
  this_00 = operator_new(0x18,param_1);
  Aws::Http::ServiceSpecificParameters::ServiceSpecificParameters(this_00,pSVar1);
  return;
}
