// 功能：实现 EC_GROUP_new_curve_GFp：初始化、分配或创建对象并建立所需关联；调用 EC_GFp_mont_method、EC_GROUP_new、EC_GROUP_set_curve、EC_GROUP_clear_free，根据条件分支处理，返回处理结果。
// 名称：EC_GROUP_new_curve_GFp
// 地址：0xc8728
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_GROUP * EC_GROUP_new_curve_GFp(BIGNUM *p,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  EC_METHOD *meth;
  EC_GROUP *group;
  int iVar1;

  meth = EC_GFp_mont_method();
  group = EC_GROUP_new(meth);
  if (group != (EC_GROUP *)0x0) {
    iVar1 = EC_GROUP_set_curve(group,p,a,b,ctx);
    if (iVar1 == 0) {
      EC_GROUP_clear_free(group);
      group = (EC_GROUP *)0x0;
    }
  }
  return group;
}
