// 功能：实现 BN_ucmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_ucmp
// 地址：0x90424
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_ucmp(BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  ulong *puVar2;
  ulong *puVar3;
  int iVar4;
  int iVar5;

  iVar5 = a->top;
  iVar1 = iVar5 - b->top;
  if (iVar1 == 0) {
    iVar4 = iVar5 + -1;
    if (-1 < iVar4) {
      puVar2 = a->d + iVar5;
      puVar3 = b->d + iVar5;
      do {
        puVar2 = puVar2 + -1;
        iVar4 = iVar4 + -1;
        puVar3 = puVar3 + -1;
        if (*puVar2 != *puVar3) {
          if (*puVar2 < *puVar3) {
            return -1;
          }
          return 1;
        }
      } while (iVar4 != -1);
    }
  }
  return iVar1;
}
