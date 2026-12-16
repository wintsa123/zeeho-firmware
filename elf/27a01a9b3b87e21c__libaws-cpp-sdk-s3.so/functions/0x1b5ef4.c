// 功能：通过过程链接表转发对 Aws::Utils::Outcome::GetResult 的调用。
// 名称：GetResult
// 地址：0x1b5ef4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error>::GetResult
          (Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error> *this)

{
  GetResult(this);
  return;
}
