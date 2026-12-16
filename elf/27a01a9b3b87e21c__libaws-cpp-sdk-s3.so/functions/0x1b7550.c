// 功能：通过过程链接表转发对 Aws::Utils::Outcome::IsSuccess 的调用。
// 名称：IsSuccess
// 地址：0x1b7550
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error>::IsSuccess
          (Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error> *this)

{
  IsSuccess(this);
  return;
}
