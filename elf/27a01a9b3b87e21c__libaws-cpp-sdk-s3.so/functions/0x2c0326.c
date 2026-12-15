// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2c0326
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ChecksumAlgorithm, std::allocator<Aws::S3::Model::ChecksumAlgorithm>
   >::begin() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
begin(vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
      *this)

{
  undefined4 local_10;
  ChecksumAlgorithm *local_c;

  local_c = *(ChecksumAlgorithm **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
                       *)&local_10,&local_c);
  return local_10;
}
