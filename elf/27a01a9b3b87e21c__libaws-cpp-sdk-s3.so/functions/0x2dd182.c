// 功能：实现 allocate_shared<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificPar…：初始化、分配或创建对象并建立所需关联；对传入参数执行基本运算并返回结果。
// 名称：allocate_shared<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
// 地址：0x2dd182
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Http::ServiceSpecificParameters>
   std::allocate_shared<Aws::Http::ServiceSpecificParameters,
   std::allocator<Aws::Http::ServiceSpecificParameters>,
   Aws::Http::ServiceSpecificParameters&>(std::allocator<Aws::Http::ServiceSpecificParameters>
   const&, Aws::Http::ServiceSpecificParameters&) */

allocator *
std::
allocate_shared<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
          (allocator *param_1,ServiceSpecificParameters *param_2)

{
  ServiceSpecificParameters *pSVar1;
  type *in_r2;

  pSVar1 = forward<Aws::Http::ServiceSpecificParameters&>(in_r2);
  shared_ptr<Aws::Http::ServiceSpecificParameters>::
  shared_ptr<std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
            ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)param_1,param_2,pSVar1);
  return param_1;
}
