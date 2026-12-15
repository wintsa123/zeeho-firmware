// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_num_bits、ERR_get_next_error_library、ERR_put_error、DH_OpenSSL，使用字符串 "/dev/ubskey"，并访问全局量 DAT_0001b774，根据条件分支处理。
// 名称：FUN_000114a0
// 地址：0x114a0
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

void FUN_000114a0(uchar *param_1,BIGNUM *param_2,DH *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  DH_METHOD *pDVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  int local_2c [2];

  local_2c[0] = BN_num_bits(param_3->p);
  iVar2 = (*DAT_0001b774)("/dev/ubskey");
  pcVar1 = DAT_0001b780;
  if (iVar2 < 1) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x65,0x6c,"e_ubsec.c",0x38d);
  }
  else {
    puVar7 = param_3->priv_key->d;
    iVar3 = BN_num_bits(param_3->priv_key);
    puVar8 = param_2->d;
    iVar4 = BN_num_bits(param_2);
    puVar9 = param_3->p->d;
    iVar5 = BN_num_bits(param_3->p);
    iVar3 = (*pcVar1)(iVar2,puVar7,iVar3,puVar8,iVar4,puVar9,iVar5,param_1,local_2c);
    if (iVar3 == 0) {
      (*DAT_0001b778)(iVar2);
      (*DAT_0001b770)(local_2c[0]);
      return;
    }
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x65,0x6a,"e_ubsec.c",0x39d);
    (*DAT_0001b778)(iVar2);
  }
  pDVar6 = DH_OpenSSL();
  (*pDVar6->compute_key)(param_1,param_2,param_3);
  return;
}
