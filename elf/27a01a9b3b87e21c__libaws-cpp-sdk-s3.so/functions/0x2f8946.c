// 功能：实现 __relocate_a<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std:…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::InventoryConfiguration> >、std::allocator<Aws::S3::Model::InventoryConfiguration>>、__niter_base<Aws::S3::Model::I…
// 名称：__relocate_a<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
// 地址：0x2f8946
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::InventoryConfiguration*
   std::__relocate_a<Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration*, std::allocator<Aws::S3::Model::InventoryConfiguration>
   >(Aws::S3::Model::InventoryConfiguration*, Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration*, std::allocator<Aws::S3::Model::InventoryConfiguration>&)
    */

InventoryConfiguration *
std::
__relocate_a<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
          (InventoryConfiguration *param_1,InventoryConfiguration *param_2,
          InventoryConfiguration *param_3,allocator *param_4)

{
  InventoryConfiguration *pIVar1;
  InventoryConfiguration *pIVar2;
  InventoryConfiguration *pIVar3;

  pIVar1 = __niter_base<Aws::S3::Model::InventoryConfiguration*>(param_1);
  pIVar2 = __niter_base<Aws::S3::Model::InventoryConfiguration*>(param_2);
  pIVar3 = __niter_base<Aws::S3::Model::InventoryConfiguration*>(param_3);
  pIVar1 = __relocate_a_1<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
                     (pIVar1,pIVar2,pIVar3,param_4);
  return pIVar1;
}
