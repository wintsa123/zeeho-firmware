// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x2da4c6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::Rule, std::allocator<Aws::S3::Model::Rule>
   >::_M_deallocate(Aws::S3::Model::Rule*, unsigned int) */

void __thiscall
std::_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::_M_deallocate
          (_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *this,
          Rule *param_1,uint param_2)

{
  if (param_1 != (Rule *)0x0) {
    allocator_traits<std::allocator<Aws::S3::Model::Rule>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
