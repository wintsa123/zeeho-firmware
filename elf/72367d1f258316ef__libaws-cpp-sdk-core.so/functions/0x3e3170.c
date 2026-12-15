// 功能：析构 InstanceProfileCredentialsProvider 对象。
// 名称：~InstanceProfileCredentialsProvider
// 地址：0x3e3170
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::InstanceProfileCredentialsProvider::~InstanceProfileCredentialsProvider() */

InstanceProfileCredentialsProvider * __thiscall
Aws::Auth::InstanceProfileCredentialsProvider::~InstanceProfileCredentialsProvider
          (InstanceProfileCredentialsProvider *this)

{
  *(undefined ***)this = &PTR__InstanceProfileCredentialsProvider_0065ed64;
  std::shared_ptr<Aws::Config::AWSProfileConfigLoader>::~shared_ptr
            ((shared_ptr<Aws::Config::AWSProfileConfigLoader> *)(this + 0xd8));
  AWSCredentialsProvider::~AWSCredentialsProvider((AWSCredentialsProvider *)this);
  return this;
}
