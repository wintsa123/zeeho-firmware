// 功能：实现 X509_CRL_set_default_method：设置、写入或发送数据；操作全局量 DAT_001dc3b0、DAT_001dc3ac，根据条件分支处理。
// 名称：X509_CRL_set_default_method
// 地址：0x1626a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_CRL_set_default_method(undefined *param_1)

{
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_001dc3b0;
  }
  DAT_001dc3ac = param_1;
  return;
}
