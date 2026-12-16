// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2ef078
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<Aws::S3::Model::DeletedObject>::deallocate(Aws::S3::Model::DeletedObject*,
   unsigned int) */

void __gnu_cxx::new_allocator<Aws::S3::Model::DeletedObject>::deallocate
               (DeletedObject *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
