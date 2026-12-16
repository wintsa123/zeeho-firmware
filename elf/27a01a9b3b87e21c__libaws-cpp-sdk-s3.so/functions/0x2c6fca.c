// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2c6fca
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::LifecycleRule, std::allocator<Aws::S3::Model::LifecycleRule>
   >::vector(std::vector<Aws::S3::Model::LifecycleRule,
   std::allocator<Aws::S3::Model::LifecycleRule> >&&) */

vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> * __thiscall
std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::vector
          (vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> *this
          ,vector *param_1)

{
  _Vector_base<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::
  _Vector_base((_Vector_base<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>
                *)this,(_Vector_base *)param_1);
  return this;
}
