// 功能：实现 BN_mul_word：处理相关业务逻辑；调用 BN_set_word、FUN_0008a7cc、FUN_00090cb4，根据条件分支处理，返回处理结果。
// 名称：BN_mul_word
// 地址：0x9682c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mul_word(BIGNUM *a,ulong w)

{
  ulong uVar1;
  int iVar2;

  if (a->top == 0) {
    return 1;
  }
  if (w == 0) {
    BN_set_word(a,0);
  }
  else {
    uVar1 = FUN_0008a7cc(a->d,a->d,a->top,w);
    if (uVar1 != 0) {
      iVar2 = FUN_00090cb4(a,a->top + 1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = a->top;
      a->top = iVar2 + 1;
      a->d[iVar2] = uVar1;
      return 1;
    }
  }
  return 1;
}
