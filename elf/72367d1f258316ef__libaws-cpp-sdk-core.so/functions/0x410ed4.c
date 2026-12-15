// 功能：从普通 AWS 凭证派生 ECC 凭证：用 aws_ecc_key_pair_new_ecdsa_p256_key_from_aws_credentials 建 P256 密钥对，取 access key/token/过期时间后调用 aws_credentials_new_ecc 并释放临时密钥。
// 名称：aws_credentials_new_ecc_from_aws_credentials
// 地址：0x410ed4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_credentials_new_ecc_from_aws_credentials(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  int local_c;

  local_c = aws_ecc_key_pair_new_ecdsa_p256_key_from_aws_credentials(param_1,param_2);
  if (local_c == 0) {
    local_10 = 0;
  }
  else {
    aws_credentials_get_access_key_id(&local_20,param_2);
    aws_credentials_get_session_token(&local_18,param_2);
    uVar1 = aws_credentials_get_expiration_timepoint_seconds(param_2);
    local_10 = aws_credentials_new_ecc(param_1,local_20,uStack_1c,local_c,local_18,uStack_14,uVar1);
    aws_ecc_key_pair_release(local_c);
  }
  return local_10;
}
