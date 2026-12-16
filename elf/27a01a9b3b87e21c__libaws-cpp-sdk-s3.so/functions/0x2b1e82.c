// 功能：构造 CreateSessionResult 对象。
// 名称：CreateSessionResult
// 地址：0x2b1e82
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateSessionResult::CreateSessionResult(Aws::S3::Model::CreateSessionResult
   const&) */

CreateSessionResult * __thiscall
Aws::S3::Model::CreateSessionResult::CreateSessionResult
          (CreateSessionResult *this,CreateSessionResult *param_1)

{
  SessionCredentials::SessionCredentials((SessionCredentials *)this,(SessionCredentials *)param_1);
  std::__cxx11::string::string((string *)(this + 0x70),(string *)(param_1 + 0x70));
  return this;
}
