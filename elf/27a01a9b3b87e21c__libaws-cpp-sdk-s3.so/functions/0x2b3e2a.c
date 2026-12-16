// 功能：析构 QueueConfiguration 对象。
// 名称：~QueueConfiguration
// 地址：0x2b3e2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::QueueConfiguration::~QueueConfiguration() */

QueueConfiguration * __thiscall
Aws::S3::Model::QueueConfiguration::~QueueConfiguration(QueueConfiguration *this)

{
  NotificationConfigurationFilter::~NotificationConfigurationFilter
            ((NotificationConfigurationFilter *)(this + 0x48));
  std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::~vector
            ((vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
