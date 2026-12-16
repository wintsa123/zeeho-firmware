// 功能：析构 IntelligentTieringConfiguration 对象。
// 名称：~IntelligentTieringConfiguration
// 地址：0x2b3936
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringConfiguration::~IntelligentTieringConfiguration() */

IntelligentTieringConfiguration * __thiscall
Aws::S3::Model::IntelligentTieringConfiguration::~IntelligentTieringConfiguration
          (IntelligentTieringConfiguration *this)

{
  std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::~vector
            ((vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *)
             (this + 0xb0));
  IntelligentTieringFilter::~IntelligentTieringFilter((IntelligentTieringFilter *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
