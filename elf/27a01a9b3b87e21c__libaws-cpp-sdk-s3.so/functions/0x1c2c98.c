// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
// 地址：0x1c2c98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeShared<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
          (Aws *this,char *param_1,S3Client *param_2)

{
  MakeShared<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
            (this,param_1,param_2);
  return;
}
