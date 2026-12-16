// 功能：实现 EC_KEY_set_private_key：设置、写入或发送数据；调用 BN_clear_free、BN_dup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EC_KEY_set_private_key
// 地址：0x1c8bd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_set_private_key(EC_KEY *key,BIGNUM *prv)

{
  BIGNUM *pBVar1;

  if (*(BIGNUM **)(key + 0xc) != (BIGNUM *)0x0) {
    BN_clear_free(*(BIGNUM **)(key + 0xc));
  }
  pBVar1 = BN_dup(prv);
  *(BIGNUM **)(key + 0xc) = pBVar1;
  return (uint)(pBVar1 != (BIGNUM *)0x0);
}
