// 功能：实现 X509_STORE_CTX_set_trust：设置、写入或发送数据；操作全局量 LAB_000e8a34，返回处理结果。
// 名称：X509_STORE_CTX_set_trust
// 地址：0x1e5a8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_set_trust(X509_STORE_CTX *ctx,int trust)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e8a34)(ctx,0,0,trust);
  return iVar1;
}
