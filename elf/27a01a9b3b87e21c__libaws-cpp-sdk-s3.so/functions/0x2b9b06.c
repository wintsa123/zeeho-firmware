// 功能：析构 ListObjectsV2Result 对象。
// 名称：~ListObjectsV2Result
// 地址：0x2b9b06
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Result::~ListObjectsV2Result() */

ListObjectsV2Result * __thiscall
Aws::S3::Model::ListObjectsV2Result::~ListObjectsV2Result(ListObjectsV2Result *this)

{
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x88));
  std::__cxx11::string::~string((string *)(this + 0x70));
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::~vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 0x5c));
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x28));
  std::__cxx11::string::~string((string *)(this + 0x10));
  std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::~vector
            ((vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)(this + 4));
  return this;
}
