// 功能：实现 X509_STORE_set_trust：设置、写入或发送数据；操作全局量 LAB_000e4adc，返回处理结果。
// 名称：X509_STORE_set_trust
// 地址：0x1e7b60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_set_trust(X509_STORE *ctx,int trust)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e4adc)(ctx->param);
  return iVar1;
}
