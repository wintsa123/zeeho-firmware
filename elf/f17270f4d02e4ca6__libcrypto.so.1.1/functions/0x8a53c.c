// 功能：实现 BN_usub：处理相关业务逻辑；调用 ERR_put_error、FUN_00090cb4、FUN_0008aa6c，使用字符串 "crypto/bn/bn_add.c"，根据条件分支处理，包含循环遍历。
// 名称：BN_usub
// 地址：0x8a53c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_usub(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong *puVar5;
  int iVar6;
  ulong *puVar7;
  int iVar8;
  ulong *puVar9;
  ulong uVar10;

  iVar4 = a->top;
  iVar8 = b->top;
  iVar6 = iVar4 - iVar8;
  if (iVar6 < 0) {
    ERR_put_error(3,0x73,100,"crypto/bn/bn_add.c",0x8b);
    return 0;
  }
  iVar1 = FUN_00090cb4(r,iVar4);
  iVar3 = 0;
  if (iVar1 != 0) {
    puVar7 = a->d;
    puVar5 = r->d;
    uVar2 = FUN_0008aa6c(puVar5,puVar7,b->d,iVar8);
    puVar5 = puVar5 + iVar8;
    if (iVar6 != 0) {
      puVar7 = puVar7 + iVar8;
      iVar8 = iVar6;
      puVar9 = puVar5;
      do {
        uVar10 = *puVar7 - uVar2;
        if (*puVar7 == 0) {
          uVar2 = uVar2 & 1;
        }
        else {
          uVar2 = 0;
        }
        iVar8 = iVar8 + -1;
        *puVar9 = uVar10;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar8 != 0);
      puVar5 = puVar5 + iVar6;
    }
    while ((iVar4 != 0 && (puVar5 = puVar5 + -1, *puVar5 == 0))) {
      iVar4 = iVar4 + -1;
    }
    iVar3 = 1;
    r->top = iVar4;
    r->neg = 0;
  }
  return iVar3;
}
