// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b2aec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule> >::vector() */

vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> * __thiscall
std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::vector
          (vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *this)

{
  _Vector_base<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *)this
            );
  return this;
}
