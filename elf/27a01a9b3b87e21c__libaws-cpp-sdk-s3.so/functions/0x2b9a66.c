// 功能：析构 ListObjectsResult 对象。
// 名称：~ListObjectsResult
// 地址：0x2b9a66
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsResult::~ListObjectsResult() */

ListObjectsResult * __thiscall
Aws::S3::Model::ListObjectsResult::~ListObjectsResult(ListObjectsResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::~vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 0x8c));
  std::__cxx11::string::~string((string *)(this + 0x70));
  std::__cxx11::string::~string((string *)(this + 0x58));
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::~vector
            ((vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)(this + 0x34))
  ;
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
