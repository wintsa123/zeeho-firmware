// 功能：实现 BN_uadd：处理相关业务逻辑；调用 FUN_00090cb4、FUN_0008a93c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_uadd
// 地址：0x8a4b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_uadd(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  ulong uVar2;
  ulong *puVar3;
  int iVar4;
  ulong uVar5;
  ulong *puVar6;
  int iVar7;
  BIGNUM *pBVar8;
  int iVar9;
  ulong *puVar10;

  iVar7 = a->top;
  iVar4 = b->top;
  if (iVar7 < iVar4) {
    iVar9 = iVar4;
  }
  else {
    iVar9 = iVar7;
  }
  if (iVar7 < iVar4) {
    pBVar8 = a;
    iVar4 = iVar7;
  }
  else {
    pBVar8 = b;
    b = a;
  }
  iVar1 = FUN_00090cb4(r,iVar9 + 1);
  iVar7 = 0;
  if (iVar1 != 0) {
    puVar6 = b->d;
    puVar10 = r->d;
    iVar7 = iVar9 - iVar4;
    puVar3 = pBVar8->d;
    r->top = iVar9;
    uVar2 = FUN_0008a93c(puVar10,puVar6,puVar3,iVar4);
    puVar10 = puVar10 + iVar4;
    if (iVar7 != 0) {
      puVar3 = puVar6 + iVar4;
      iVar4 = iVar7;
      puVar6 = puVar10;
      do {
        uVar5 = *puVar3;
        *puVar6 = uVar5 + uVar2;
        if (uVar5 + uVar2 == 0) {
          uVar2 = uVar2 & 1;
        }
        else {
          uVar2 = 0;
        }
        iVar4 = iVar4 + -1;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar4 != 0);
      puVar10 = puVar10 + iVar7;
    }
    *puVar10 = uVar2;
    iVar7 = 1;
    r->neg = 0;
    r->top = uVar2 + r->top;
  }
  return iVar7;
}
