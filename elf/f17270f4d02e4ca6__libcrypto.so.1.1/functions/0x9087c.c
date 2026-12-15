// 功能：实现 BN_num_bits：处理相关业务逻辑；调用 BN_is_zero、BN_num_bits_word，根据条件分支处理，返回处理结果。
// 名称：BN_num_bits
// 地址：0x9087c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_num_bits(BIGNUM *a)

{
  int iVar1;
  int iVar2;

  iVar2 = a->top;
  iVar1 = BN_is_zero();
  if (iVar1 == 0) {
    iVar2 = iVar2 + -1;
    iVar1 = BN_num_bits_word(a->d[iVar2]);
    return iVar1 + iVar2 * 0x20;
  }
  return 0;
}
