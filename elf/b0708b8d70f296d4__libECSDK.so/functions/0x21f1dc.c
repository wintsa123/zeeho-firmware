// 功能：实现 ec_GFp_mont_field_set_to_one：设置、写入或发送数据；调用 ERR_put_error、BN_copy，使用字符串 "ecp_mont.c"，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_mont_field_set_to_one
// 地址：0x21f1dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GFp_mont_field_set_to_one(int param_1,BIGNUM *param_2)

{
  BIGNUM *pBVar1;

  if (*(BIGNUM **)(param_1 + 0xa4) == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0xd1,0x6f,"ecp_mont.c",0x12f);
    return false;
  }
  pBVar1 = BN_copy(param_2,*(BIGNUM **)(param_1 + 0xa4));
  return pBVar1 != (BIGNUM *)0x0;
}
