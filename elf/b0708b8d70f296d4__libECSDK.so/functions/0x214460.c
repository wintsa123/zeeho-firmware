// 功能：实现 X509_REQ_add_extensions：设置、写入或发送数据；操作全局量 LAB_000df3e8，返回处理结果。
// 名称：X509_REQ_add_extensions
// 地址：0x214460
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_add_extensions(X509_REQ *req,stack_st_X509_EXTENSION *exts)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000df3e8)(req,exts,0xac);
  return iVar1;
}
