// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3026e6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::InventoryConfiguration*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::InventoryConfiguration*> * __thiscall
std::move_iterator<Aws::S3::Model::InventoryConfiguration*>::operator++
          (move_iterator<Aws::S3::Model::InventoryConfiguration*> *this)

{
  *(int *)this = *(int *)this + 0xec;
  return this;
}
