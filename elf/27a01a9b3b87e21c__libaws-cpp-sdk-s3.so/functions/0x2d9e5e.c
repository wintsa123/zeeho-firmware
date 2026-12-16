// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x2d9e5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::ObjectAttributes,
   std::allocator<Aws::S3::Model::ObjectAttributes>
   >::_M_deallocate(Aws::S3::Model::ObjectAttributes*, unsigned int) */

void __thiscall
std::_Vector_base<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
::_M_deallocate(_Vector_base<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
                *this,ObjectAttributes *param_1,uint param_2)

{
  if (param_1 != (ObjectAttributes *)0x0) {
    allocator_traits<std::allocator<Aws::S3::Model::ObjectAttributes>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
