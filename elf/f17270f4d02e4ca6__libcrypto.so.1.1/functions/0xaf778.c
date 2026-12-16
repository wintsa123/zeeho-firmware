// 功能：实现 DSA_up_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，返回处理结果。
// 名称：DSA_up_ref
// 地址：0xaf778
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSA_up_ref(DSA *r)

{
  bool bVar1;
  BIGNUM *pBVar2;
  BIGNUM **ppBVar3;

  ppBVar3 = &r->r;
  do {
    ExclusiveAccess(ppBVar3);
    pBVar2 = *ppBVar3;
    bVar1 = (bool)hasExclusiveAccess(ppBVar3);
  } while (!bVar1);
  *ppBVar3 = (BIGNUM *)((int)&pBVar2->d + 1);
  return (uint)(0 < (int)pBVar2);
}
