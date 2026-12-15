// 功能：实现 CRYPTO_set_mem_functions：设置、写入或发送数据；调用 OPENSSL_init，操作全局量 DAT_00362804、DAT_0036280c，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_set_mem_functions
// 地址：0x1be1ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  if ((DAT_00362804 == 0) || (f == (f *)0x0 || (m == (m *)0x0 || r == (r *)0x0))) {
    return 0;
  }
  OPENSSL_init();
  DAT_0036280c = m;
  DAT_00362810 = r;
  DAT_00362828 = 0x1be1e1;
  DAT_00362814 = m;
  DAT_00362818 = f;
  DAT_0036281c = f;
  DAT_00362820 = 0x1be1c9;
  DAT_00362824 = 0x1be1d5;
  return 1;
}
