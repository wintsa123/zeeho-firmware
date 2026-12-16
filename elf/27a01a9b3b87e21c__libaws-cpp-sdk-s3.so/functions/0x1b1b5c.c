// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
// 地址：0x1b1b5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeShared<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
          (Aws *this,char *param_1,AWSCredentials *param_2)

{
  MakeShared<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
            (this,param_1,param_2);
  return;
}
