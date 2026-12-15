// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b41d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::RoutingRule, std::allocator<Aws::S3::Model::RoutingRule> >::vector()
    */

vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> * __thiscall
std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::vector
          (vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *this)

{
  _Vector_base<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::
  _Vector_base((_Vector_base<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>
                *)this);
  return this;
}
