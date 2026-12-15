// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x2c02a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration const*,
   std::vector<Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> > >::TEMPNAMEPLACEHOLDERVALUE() const
    */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
::operator*(__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
            *this)

{
  return *(undefined4 *)this;
}
