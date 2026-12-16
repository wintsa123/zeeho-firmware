// 功能：将 func 写入 DAT_00372718。
// 名称：CRYPTO_set_id_callback
// 地址：0x1bdd74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_set_id_callback(func *func)

{
  DAT_00372718 = func;
  return;
}
