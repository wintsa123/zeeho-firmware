// 功能：实现 CRYPTO_set_mem_functions：设置、写入或发送数据；操作全局量 DAT_001dc0b4、DAT_001dc0bc，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_set_mem_functions
// 地址：0x11687c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  int iVar1;

  iVar1 = 0;
  if (DAT_001dc0b4 != 0) {
    if (m != (m *)0x0) {
      DAT_001dc0bc = m;
    }
    if (r != (r *)0x0) {
      DAT_001dc0c0 = r;
    }
    iVar1 = 1;
    if (f != (f *)0x0) {
      iVar1 = 1;
      DAT_001dc0b8 = f;
    }
  }
  return iVar1;
}
