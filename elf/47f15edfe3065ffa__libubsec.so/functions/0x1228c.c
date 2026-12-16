// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_init、BN_new、BN_free、bn_expand2、ERR_get_next_error_library，使用字符串 "e_ubsec.c"，并访问全局量 LAB_00012528，根据条件分支处理。
// 名称：FUN_0001228c
// 地址：0x1228c
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

DSA_SIG * FUN_0001228c(uchar *param_1,int param_2,DSA *param_3)

{
  code *pcVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  undefined4 uVar2;
  BIGNUM *pBVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  DSA_SIG *pDVar9;
  DSA_METHOD *pDVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  undefined4 local_44;
  undefined4 local_40;
  BIGNUM BStack_3c;

  local_44 = 0xa0;
  local_40 = 0xa0;
  BN_init(&BStack_3c);
  a = BN_new();
  a_00 = BN_new();
  if (a == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0) {
LAB_00012528:
    if (a_00 != (BIGNUM *)0x0) {
      BN_free(a_00);
    }
  }
  else {
    uVar2 = (*DAT_0001b76c)(param_1,param_2);
    if (((a_00->dmax < 5) && (pBVar3 = bn_expand2(a_00,5), pBVar3 == (BIGNUM *)0x0)) ||
       ((a->dmax < 5 && (pBVar3 = bn_expand2(a,5), pBVar3 == (BIGNUM *)0x0)))) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x66,0x65,"e_ubsec.c",0x301);
      goto LAB_00012528;
    }
    pBVar3 = BN_bin2bn(param_1,param_2,&BStack_3c);
    if (pBVar3 == (BIGNUM *)0x0) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x66,0x65,"e_ubsec.c",0x306);
      goto LAB_00012528;
    }
    iVar4 = (*DAT_0001b774)("/dev/ubskey");
    pcVar1 = DAT_0001b78c;
    if (iVar4 < 1) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x66,0x6c,"e_ubsec.c",0x30d);
    }
    else {
      puVar11 = param_3->p->d;
      iVar5 = BN_num_bits(param_3->p);
      puVar13 = param_3->q->d;
      iVar6 = BN_num_bits(param_3->q);
      puVar12 = param_3->g->d;
      iVar7 = BN_num_bits(param_3->g);
      puVar14 = param_3->priv_key->d;
      iVar8 = BN_num_bits(param_3->priv_key);
      iVar5 = (*pcVar1)(iVar4,0,param_1,uVar2,0,0,puVar11,iVar5,puVar13,iVar6,puVar12,iVar7,puVar14,
                        iVar8,a_00->d,&local_40,a->d,&local_44);
      if (iVar5 == 0) {
        (*DAT_0001b778)(iVar4);
        a_00->top = 5;
        a->top = 5;
        pDVar9 = DSA_SIG_new();
        if (pDVar9 != (DSA_SIG *)0x0) {
          pDVar9->r = a_00;
          pDVar9->s = a;
          goto LAB_00012454;
        }
        if (DAT_0001b764 == 0) {
          DAT_0001b764 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b764,0x66,0x65,"e_ubsec.c",0x333);
        goto LAB_00012528;
      }
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x66,0x6a,"e_ubsec.c",0x324);
      (*DAT_0001b778)(iVar4);
    }
    pDVar10 = DSA_OpenSSL();
    pDVar9 = (*pDVar10->dsa_do_sign)(param_1,param_2,param_3);
    if (pDVar9 != (DSA_SIG *)0x0) goto LAB_00012454;
    BN_free(a_00);
  }
  if (a == (BIGNUM *)0x0) {
    pDVar9 = (DSA_SIG *)0x0;
  }
  else {
    pDVar9 = (DSA_SIG *)0x0;
    BN_free(a);
  }
LAB_00012454:
  BN_clear_free(&BStack_3c);
  return pDVar9;
}
