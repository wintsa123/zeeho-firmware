// 功能：实现 SSL_set_trust：设置、写入或发送数据；操作全局量 LAB_00021c78，返回处理结果。
// 名称：SSL_set_trust
// 地址：0x33188
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_trust(SSL *s,int trust)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021c78)(s->write_hash);
  return iVar1;
}
