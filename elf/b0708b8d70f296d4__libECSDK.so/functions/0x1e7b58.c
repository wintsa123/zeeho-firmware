// 功能：实现 X509_STORE_set_purpose：设置、写入或发送数据；操作全局量 LAB_000e3914，返回处理结果。
// 名称：X509_STORE_set_purpose
// 地址：0x1e7b58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_set_purpose(X509_STORE *ctx,int purpose)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e3914)(ctx->param);
  return iVar1;
}
