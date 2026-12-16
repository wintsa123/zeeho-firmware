// 功能：构造 ClientWithAsyncTemplateMethods 对象。
// 名称：ClientWithAsyncTemplateMethods
// 地址：0x2c17f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ClientWithAsyncTemplateMethods()
    */

ClientWithAsyncTemplateMethods<Aws::S3::S3Client> * __thiscall
Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ClientWithAsyncTemplateMethods
          (ClientWithAsyncTemplateMethods<Aws::S3::S3Client> *this)

{
  char *pcVar1;

  *(undefined ***)this = &PTR__ClientWithAsyncTemplateMethods_00345b80;
  std::atomic<bool>::atomic((atomic<bool> *)(this + 4),true);
  std::atomic<unsigned_int>::atomic((atomic<unsigned_int> *)(this + 8),0);
  std::condition_variable::condition_variable((condition_variable *)(this + 0x10));
  std::mutex::mutex((mutex *)(this + 0x40));
  pcVar1 = (char *)S3::S3Client::GetServiceName();
  Aws::Utils::ComponentRegistry::RegisterComponent(pcVar1,this + -0xa0,ShutdownSdkClient);
  return this;
}
