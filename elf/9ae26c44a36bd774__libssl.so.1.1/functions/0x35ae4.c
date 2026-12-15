// 功能：实现 SSL_set_ex_data：设置、写入或发送数据；操作全局量 LAB_00021104，返回处理结果。
// 名称：SSL_set_ex_data
// 地址：0x35ae4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_ex_data(SSL *ssl,int idx,void *data)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021104)(&ssl[3].bbio);
  return iVar1;
}
