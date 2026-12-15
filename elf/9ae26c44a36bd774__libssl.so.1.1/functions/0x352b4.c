// 功能：实现 SSL_CTX_set_cert_cb：设置、写入或发送数据；读写参数对象字段。
// 名称：SSL_CTX_set_cert_cb
// 地址：0x352b4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_cert_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(iVar1 + 0xe8) = param_2;
  *(undefined4 *)(iVar1 + 0xec) = param_3;
  return;
}
