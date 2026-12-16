// 功能：调用 CRYPTO_set_ex_data 并返回其结果。
// 名称：UI_set_ex_data
// 地址：0x1564c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_set_ex_data(UI *r,int idx,void *arg)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data((CRYPTO_EX_DATA *)(r + 0xc),idx,arg);
  return iVar1;
}
