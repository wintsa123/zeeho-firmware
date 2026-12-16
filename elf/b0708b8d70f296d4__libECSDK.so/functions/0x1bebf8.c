// 功能：将 bits 写入 DAT_00372738。
// 名称：CRYPTO_dbg_set_options
// 地址：0x1bebf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_dbg_set_options(long bits)

{
  DAT_00372738 = bits;
  return;
}
