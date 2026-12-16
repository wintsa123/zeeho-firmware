// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
// 地址：0x3050e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Http::ServiceSpecificParameters>
   >::construct<Aws::Http::ServiceSpecificParameters,
   Aws::Http::ServiceSpecificParameters&>(std::allocator<Aws::Http::ServiceSpecificParameters>&,
   Aws::Http::ServiceSpecificParameters*, Aws::Http::ServiceSpecificParameters&) */

void std::allocator_traits<std::allocator<Aws::Http::ServiceSpecificParameters>>::
     construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
               (allocator *param_1,ServiceSpecificParameters *param_2,
               ServiceSpecificParameters *param_3)

{
  ServiceSpecificParameters *pSVar1;

  pSVar1 = forward<Aws::Http::ServiceSpecificParameters&>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Http::ServiceSpecificParameters>::
  construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
            ((new_allocator<Aws::Http::ServiceSpecificParameters> *)param_1,param_2,pSVar1);
  return;
}
