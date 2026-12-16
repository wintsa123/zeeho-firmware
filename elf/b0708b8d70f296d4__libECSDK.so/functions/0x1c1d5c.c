// 功能：实现 BN_CTX_init：初始化、分配或创建对象并建立所需关联；调用 BN_clear，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：BN_CTX_init
// 地址：0x1c1d5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_CTX_init(BN_CTX *c)

{
  BIGNUM *a;
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  undefined4 uVar3;

  pBVar2 = *(BIGNUM **)c;
  uVar3 = 0;
  if (pBVar2 != (BIGNUM *)0x0) {
    do {
      a = pBVar2;
      do {
        pBVar1 = a + 1;
        if (a->d != (ulong *)0x0) {
          BN_clear(a);
        }
        a = pBVar1;
      } while (pBVar1 != pBVar2 + 0x10);
      pBVar2 = (BIGNUM *)pBVar2[0x10].top;
    } while (pBVar2 != (BIGNUM *)0x0);
    uVar3 = *(undefined4 *)c;
  }
  *(undefined4 *)(c + 4) = uVar3;
  *(undefined4 *)(c + 0xc) = 0;
  *(undefined4 *)(c + 0x18) = 0;
  *(undefined4 *)(c + 0x20) = 0;
  *(undefined4 *)(c + 0x24) = 0;
  *(undefined4 *)(c + 0x28) = 0;
  return;
}
