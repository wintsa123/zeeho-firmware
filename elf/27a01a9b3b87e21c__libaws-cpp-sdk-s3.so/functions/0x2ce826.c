// 功能：构造 ListObjectVersionsResult 对象。
// 名称：ListObjectVersionsResult
// 地址：0x2ce826
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectVersionsResult::ListObjectVersionsResult(Aws::S3::Model::ListObjectVersionsResult&&)
    */

ListObjectVersionsResult * __thiscall
Aws::S3::Model::ListObjectVersionsResult::ListObjectVersionsResult
          (ListObjectVersionsResult *this,ListObjectVersionsResult *param_1)

{
  *this = *param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x34),(string *)(param_1 + 0x34));
  std::__cxx11::string::string((string *)(this + 0x4c),(string *)(param_1 + 0x4c));
  std::vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::vector
            ((vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>> *)
             (this + 100),(vector *)(param_1 + 100));
  std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
  vector((vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
          *)(this + 0x70),(vector *)(param_1 + 0x70));
  std::__cxx11::string::string((string *)(this + 0x7c),(string *)(param_1 + 0x7c));
  std::__cxx11::string::string((string *)(this + 0x94),(string *)(param_1 + 0x94));
  std::__cxx11::string::string((string *)(this + 0xac),(string *)(param_1 + 0xac));
  *(undefined4 *)(this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 200),(vector *)(param_1 + 200));
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  std::__cxx11::string::string((string *)(this + 0xdc),(string *)(param_1 + 0xdc));
  return this;
}
