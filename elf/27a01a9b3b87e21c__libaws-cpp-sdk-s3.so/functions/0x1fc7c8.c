// 功能：构造 ListObjectVersionsResult 对象。
// 名称：ListObjectVersionsResult
// 地址：0x1fc7c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectVersionsResult::ListObjectVersionsResult() */

ListObjectVersionsResult * __thiscall
Aws::S3::Model::ListObjectVersionsResult::ListObjectVersionsResult(ListObjectVersionsResult *this)

{
  *this = (ListObjectVersionsResult)0x0;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x34));
  std::__cxx11::string::string((string *)(this + 0x4c));
  std::vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::vector
            ((vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>> *)
             (this + 100));
  std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
  vector((vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
          *)(this + 0x70));
  std::__cxx11::string::string((string *)(this + 0x7c));
  std::__cxx11::string::string((string *)(this + 0x94));
  std::__cxx11::string::string((string *)(this + 0xac));
  *(undefined4 *)(this + 0xc4) = 0;
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 200));
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  std::__cxx11::string::string((string *)(this + 0xdc));
  return this;
}
