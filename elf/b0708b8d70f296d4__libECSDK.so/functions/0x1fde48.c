// 功能：实现 EC_GROUP_get_order：查询、读取或获取所需数据；调用 BN_copy，根据条件分支处理，返回处理结果。
// 名称：EC_GROUP_get_order
// 地址：0x1fde48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_get_order(EC_GROUP *group,BIGNUM *order,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  int iVar2;

  pBVar1 = BN_copy(order,(BIGNUM *)(group + 8));
  iVar2 = 0;
  if ((pBVar1 != (BIGNUM *)0x0) && (iVar2 = 0, order->top != 0)) {
    iVar2 = 1;
  }
  return iVar2;
}
