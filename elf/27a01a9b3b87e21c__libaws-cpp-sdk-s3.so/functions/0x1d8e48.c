// 功能：构造 CreateSessionResult 对象。
// 名称：CreateSessionResult
// 地址：0x1d8e48
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateSessionResult::CreateSessionResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

CreateSessionResult * __thiscall
Aws::S3::Model::CreateSessionResult::CreateSessionResult
          (CreateSessionResult *this,AmazonWebServiceResult *param_1)

{
  SessionCredentials::SessionCredentials((SessionCredentials *)this);
  std::__cxx11::string::string((string *)(this + 0x70));
  operator=(this,param_1);
  return this;
}
