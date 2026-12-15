// 功能：实现 BN_set_bit：设置、写入或发送数据；调用 memset、bn_expand2，操作全局量 LAB_001c18c0、LAB_001c189e，根据条件分支处理，返回处理结果。
// 名称：BN_set_bit
// 地址：0x1c187c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_set_bit(BIGNUM *a,int n)

{
  BIGNUM *pBVar1;
  ulong *puVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  int words;

  if (n < 0) {
    return 0;
  }
  iVar3 = a->top;
  iVar4 = n >> 5;
  if (iVar4 < iVar3) {
    puVar2 = a->d;
    goto LAB_001c18c0;
  }
  words = iVar4 + 1;
  if (iVar4 < a->dmax) {
    puVar2 = a->d;
LAB_001c189e:
    __n = (words - iVar3) * 4;
    if (iVar4 < iVar3) {
      __n = 4;
    }
    memset(puVar2 + iVar3,0,__n);
  }
  else {
    pBVar1 = bn_expand2(a,words);
    if (pBVar1 == (BIGNUM *)0x0) {
      return 0;
    }
    puVar2 = a->d;
    iVar3 = a->top;
    if (iVar3 <= iVar4) goto LAB_001c189e;
  }
  a->top = words;
LAB_001c18c0:
  puVar2[iVar4] = 1 << (n & 0x1fU) | puVar2[iVar4];
  return 1;
}
