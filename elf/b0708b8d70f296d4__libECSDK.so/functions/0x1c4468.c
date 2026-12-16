// 功能：实现 BN_mul_word：处理相关业务逻辑；调用 BN_set_word、bn_mul_words、bn_expand2，根据条件分支处理，返回处理结果。
// 名称：BN_mul_word
// 地址：0x1c4468
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mul_word(BIGNUM *a,ulong w)

{
  ulong uVar1;
  BIGNUM *pBVar2;
  int words;
  int iVar3;

  if (a->top == 0) {
    return 1;
  }
  if (w == 0) {
    BN_set_word(a,0);
    return 1;
  }
  uVar1 = bn_mul_words(a->d,a->d,a->top,w);
  if (uVar1 == 0) {
    return 1;
  }
  iVar3 = a->top;
  words = iVar3 + 1;
  if (a->dmax <= iVar3) {
    pBVar2 = bn_expand2(a,words);
    if (pBVar2 == (BIGNUM *)0x0) {
      return 0;
    }
    iVar3 = a->top;
    words = iVar3 + 1;
  }
  a->top = words;
  a->d[iVar3] = uVar1;
  return 1;
}
