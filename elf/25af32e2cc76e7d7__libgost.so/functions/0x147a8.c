// 功能：通过过程链接表转发对 EC_GROUP_set_generator 的调用。
// 名称：EC_GROUP_set_generator
// 地址：0x147a8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_GROUP_set_generator(EC_GROUP *group,EC_POINT *generator,BIGNUM *order,BIGNUM *cofactor)

{
  int iVar1;

  iVar1 = EC_GROUP_set_generator(group,generator,order,cofactor);
  return iVar1;
}
