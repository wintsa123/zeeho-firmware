// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2c1506
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::RoutingRule const*,
   std::vector<Aws::S3::Model::RoutingRule, std::allocator<Aws::S3::Model::RoutingRule> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
::operator++(__normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
             *this)

{
  *(int *)this = *(int *)this + 0xb8;
  return this;
}
