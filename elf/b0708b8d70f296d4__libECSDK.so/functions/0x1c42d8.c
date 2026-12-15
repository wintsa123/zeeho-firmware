// 功能：实现 BN_div_word：处理相关业务逻辑；调用 BN_num_bits_word、BN_lshift、bn_div_words，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_div_word
// 地址：0x1c42d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong BN_div_word(BIGNUM *a,ulong w)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  int iVar5;
  ulong d;
  uint n;
  ulong l;
  bool bVar6;

  if (w == 0) {
    return 0xffffffff;
  }
  if (a->top == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = BN_num_bits_word(w);
    n = 0x20 - iVar1;
    iVar1 = BN_lshift(a,a,n);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar5 = a->top;
    iVar1 = iVar5 + -1;
    if (iVar1 < 0) {
      uVar2 = 0;
    }
    else {
      puVar4 = a->d;
      d = w << (n & 0xff);
      iVar5 = iVar1 * 4;
      uVar2 = 0;
      do {
        l = *(ulong *)((int)puVar4 + iVar5);
        uVar3 = bn_div_words(uVar2,l,d);
        puVar4 = a->d;
        bVar6 = iVar1 != 0;
        uVar2 = l - uVar3 * d;
        *(ulong *)((int)puVar4 + iVar5) = uVar3;
        iVar5 = iVar5 + -4;
        iVar1 = iVar1 + -1;
      } while (bVar6);
      uVar2 = uVar2 >> (n & 0xff);
      iVar5 = a->top;
    }
    if ((0 < iVar5) && (a->d[iVar5 + 0x3fffffff] == 0)) {
      a->top = iVar5 + -1;
    }
  }
  return uVar2;
}
