// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error、EC_KEY_get0_group、EC_GROUP_get_degree、EC_KEY_get0_public_key、ECDH_compute_key，使用字符串 "crypto/ec/ec_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cbfac
// 地址：0xcbfac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000cbfac(int param_1,void *param_2,size_t *param_3)

{
  EC_POINT *pub_key;
  size_t sVar1;
  EC_GROUP *group;
  int iVar2;
  int iVar3;
  EC_KEY *key;

  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    ERR_put_error(0x10,0xd9,0x8c,"crypto/ec/ec_pmeth.c",0xa0);
    return false;
  }
  key = *(EC_KEY **)(*(int *)(param_1 + 0x14) + 8);
  if (key == (EC_KEY *)0x0) {
    key = *(EC_KEY **)(*(int *)(param_1 + 8) + 0x18);
  }
  if (param_2 == (void *)0x0) {
    group = EC_KEY_get0_group(key);
    iVar2 = EC_GROUP_get_degree(group);
    iVar3 = iVar2 + 7;
    if (iVar2 + 7 < 0) {
      iVar3 = iVar2 + 0xe;
    }
    *param_3 = iVar3 >> 3;
    return true;
  }
  pub_key = EC_KEY_get0_public_key(*(EC_KEY **)(*(int *)(param_1 + 0xc) + 0x18));
  sVar1 = ECDH_compute_key(param_2,*param_3,pub_key,key,(KDF *)0x0);
  if (0 < (int)sVar1) {
    *param_3 = sVar1;
  }
  return 0 < (int)sVar1;
}
