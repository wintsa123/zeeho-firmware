// 功能：实现 BN_clear_bit：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，使用常量 0x3fffffff，返回处理结果。
// 名称：BN_clear_bit
// 地址：0x1c18f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_clear_bit(BIGNUM *a,int n)

{
  ulong *puVar1;
  int iVar2;

  if ((n < 0) || (iVar2 = n >> 5, a->top <= iVar2)) {
    return 0;
  }
  puVar1 = a->d;
  puVar1[iVar2] = puVar1[iVar2] & ~(1 << (n & 0x1fU));
  iVar2 = a->top;
  if (0 < iVar2) {
    puVar1 = puVar1 + iVar2 + 0x3fffffff;
    do {
      if (*puVar1 != 0) break;
      iVar2 = iVar2 + -1;
      puVar1 = puVar1 + -1;
    } while (iVar2 != 0);
    a->top = iVar2;
  }
  if (iVar2 == 0) {
    a->neg = 0;
    return 1;
  }
  return 1;
}
