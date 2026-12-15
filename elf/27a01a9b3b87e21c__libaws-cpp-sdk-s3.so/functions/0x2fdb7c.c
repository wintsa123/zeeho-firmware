// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::Invento…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::InventoryConfiguration>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
// 地址：0x2fdb7c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryConfiguration*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,
   Aws::S3::Model::InventoryConfiguration*>(std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,
   std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,
   Aws::S3::Model::InventoryConfiguration*) */

InventoryConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
          (undefined4 param_1,undefined4 param_2,InventoryConfiguration *param_3)

{
  bool bVar1;
  InventoryConfiguration *pIVar2;
  InventoryConfiguration *pIVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  InventoryConfiguration *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pIVar2 = __addressof<Aws::S3::Model::InventoryConfiguration>(local_14);
    pIVar3 = (InventoryConfiguration *)
             move_iterator<Aws::S3::Model::InventoryConfiguration*>::operator*
                       ((move_iterator<Aws::S3::Model::InventoryConfiguration*> *)local_1c);
    _Construct<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration>
              (pIVar2,pIVar3);
    move_iterator<Aws::S3::Model::InventoryConfiguration*>::operator++
              ((move_iterator<Aws::S3::Model::InventoryConfiguration*> *)local_1c);
    local_14 = local_14 + 0xec;
  }
  return local_14;
}
