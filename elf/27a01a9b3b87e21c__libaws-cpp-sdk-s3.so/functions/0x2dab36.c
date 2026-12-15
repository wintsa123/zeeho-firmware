// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x2dab36
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::OptionalObjectAttributes const*,
   std::vector<Aws::S3::Model::OptionalObjectAttributes,
   std::allocator<Aws::S3::Model::OptionalObjectAttributes> > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
::operator*(__normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
            *this)

{
  return *(undefined4 *)this;
}
