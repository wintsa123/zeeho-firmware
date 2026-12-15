// 功能：实现 SSL_srp_server_param_with_username：处理相关业务逻辑；调用 RAND_priv_bytes、BN_bin2bn、OPENSSL_cleanse、SRP_Calc_B，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_srp_server_param_with_username
// 地址：0x53670
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_srp_server_param_with_username(int param_1,undefined4 *param_2)

{
  int iVar1;
  BIGNUM *pBVar2;
  code *pcVar3;
  uchar auStack_40 [52];

  pcVar3 = *(code **)(param_1 + 0x5f8);
  *param_2 = 0x73;
  if ((pcVar3 != (code *)0x0) &&
     (iVar1 = (*pcVar3)(param_1,param_2,*(undefined4 *)(param_1 + 0x5f4)), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x608);
  *param_2 = 0x50;
  if ((((iVar1 != 0) && (*(int *)(param_1 + 0x60c) != 0)) && (*(int *)(param_1 + 0x610) != 0)) &&
     ((*(int *)(param_1 + 0x624) != 0 && (iVar1 = RAND_priv_bytes(auStack_40,0x30), 0 < iVar1)))) {
    pBVar2 = BN_bin2bn(auStack_40,0x30,(BIGNUM *)0x0);
    *(BIGNUM **)(param_1 + 0x620) = pBVar2;
    OPENSSL_cleanse(auStack_40,0x30);
    iVar1 = SRP_Calc_B(*(undefined4 *)(param_1 + 0x620),*(undefined4 *)(param_1 + 0x608),
                       *(undefined4 *)(param_1 + 0x60c),*(undefined4 *)(param_1 + 0x624));
    *(int *)(param_1 + 0x614) = iVar1;
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 2;
}
