// 功能：构造 GetObjectTaggingResult 对象。
// 名称：GetObjectTaggingResult
// 地址：0x2cb91a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTaggingResult::GetObjectTaggingResult(Aws::S3::Model::GetObjectTaggingResult&&)
    */

GetObjectTaggingResult * __thiscall
Aws::S3::Model::GetObjectTaggingResult::GetObjectTaggingResult
          (GetObjectTaggingResult *this,GetObjectTaggingResult *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x18),
             (vector *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x24),(string *)(param_1 + 0x24));
  return this;
}
