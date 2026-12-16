// 功能：实现 __destroy<Aws::S3::Model::InventoryConfiguration*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::InventoryConfiguration*>、__addressof<Aws::S3::Model::InventoryConfiguration>、_Destroy<Aws::S3::Model::InventoryConfiguration>，包含循环遍历，…
// 名称：__destroy<Aws::S3::Model::InventoryConfiguration*>
// 地址：0x2f1df8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::InventoryConfiguration*>(Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::InventoryConfiguration*>
               (InventoryConfiguration *param_1,InventoryConfiguration *param_2)

{
  InventoryConfiguration *pIVar1;
  InventoryConfiguration *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xec) {
    pIVar1 = __addressof<Aws::S3::Model::InventoryConfiguration>(local_c);
    _Destroy<Aws::S3::Model::InventoryConfiguration>(pIVar1);
  }
  return;
}
