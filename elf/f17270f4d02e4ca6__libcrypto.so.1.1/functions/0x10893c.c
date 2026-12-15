// 功能：实现 EVP_chacha20_poly1305：处理相关业务逻辑；调用 FUN_00130160，操作全局量 DAT_001dc020、DAT_001dc000，根据条件分支处理，返回处理结果。
// 名称：EVP_chacha20_poly1305
// 地址：0x10893c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined * EVP_chacha20_poly1305(void)

{
  int iVar1;

  if (DAT_001dc020 == 0) {
    iVar1 = FUN_00130160();
    DAT_001dc020 = iVar1 + 0xd0;
  }
  return &DAT_001dc000;
}
