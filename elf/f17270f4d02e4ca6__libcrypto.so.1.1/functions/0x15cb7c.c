// 功能：实现 X509_TRUST_set_default：设置、写入或发送数据；操作全局量 DAT_001dc2e8，返回处理结果。
// 名称：X509_TRUST_set_default
// 地址：0x15cb7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_TRUST_set_default(int param_1,X509 *param_2,int param_3)

{
  int iVar1;

  iVar1 = DAT_001dc2e8;
  DAT_001dc2e8 = param_1;
  return iVar1;
}
