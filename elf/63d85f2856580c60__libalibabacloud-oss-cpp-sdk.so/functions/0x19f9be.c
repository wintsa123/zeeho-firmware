// 功能：SimpleCredentialsProvider：读取 Credentials。
// 名称：getCredentials
// 地址：0x19f9be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SimpleCredentialsProvider::getCredentials() */

Credentials * AlibabaCloud::OSS::SimpleCredentialsProvider::getCredentials(void)

{
  Credentials *in_r0;
  int in_r1;

  Credentials::Credentials(in_r0,(Credentials *)(in_r1 + 4));
  return in_r0;
}
