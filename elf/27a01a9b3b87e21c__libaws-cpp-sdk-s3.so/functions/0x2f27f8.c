// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2f27f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ChecksumAlgorithm, std::allocator<Aws::S3::Model::ChecksumAlgorithm>
   >::vector(std::vector<Aws::S3::Model::ChecksumAlgorithm,
   std::allocator<Aws::S3::Model::ChecksumAlgorithm> >&&) */

vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>> *
__thiscall
std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
vector(vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
       *this,vector *param_1)

{
  _Vector_base<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
  ::_Vector_base((_Vector_base<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                  *)this,(_Vector_base *)param_1);
  return this;
}
