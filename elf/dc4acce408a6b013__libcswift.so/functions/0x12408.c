// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 BN_CTX_new、ERR_get_next_error_library、ERR_put_error、BN_CTX_start、BN_CTX_get，使用字符串 "e_cswift.c"，并访问全局量 DAT_0001c3e8，根据条件分支处理。
// 名称：FUN_00012408
// 地址：0x12408
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

DSA_SIG * FUN_00012408(undefined4 param_1,undefined4 param_2,int param_3)

{
  BN_CTX *ctx;
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *pBVar3;
  DSA_SIG *pDVar4;
  int iVar5;
  ulong *puVar6;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  size_t local_6c;
  ulong *local_68;
  char acStack_64 [16];
  undefined4 local_54;
  int local_50;
  ulong *local_4c;
  int local_48;
  ulong *local_44;
  int local_40;
  ulong *local_3c;
  int local_38;
  ulong *local_34;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return (DSA_SIG *)0x0;
  }
  iVar1 = (*p_CSwift_AcquireAccContext)(&local_78);
  if (iVar1 != 0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    pDVar4 = (DSA_SIG *)0x0;
    ERR_put_error(DAT_0001c3e8,0x65,0x6c,"e_cswift.c",0x32d);
    goto LAB_00012674;
  }
  BN_CTX_start(ctx);
  pBVar2 = BN_CTX_get(ctx);
  a = BN_CTX_get(ctx);
  a_00 = BN_CTX_get(ctx);
  a_01 = BN_CTX_get(ctx);
  a_02 = BN_CTX_get(ctx);
  if (a_02 == (BIGNUM *)0x0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    pDVar4 = (DSA_SIG *)0x0;
    ERR_put_error(DAT_0001c3e8,0x65,0x66,"e_cswift.c",0x339);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_3 + 0xc) + 4);
    if (((((pBVar2->dmax < iVar1) && (pBVar3 = bn_expand2(pBVar2,iVar1), pBVar3 == (BIGNUM *)0x0))
         || ((iVar1 = *(int *)(*(int *)(param_3 + 0x10) + 4), a->dmax < iVar1 &&
             (pBVar3 = bn_expand2(a,iVar1), pBVar3 == (BIGNUM *)0x0)))) ||
        ((iVar1 = *(int *)(*(int *)(param_3 + 0x14) + 4), a_00->dmax < iVar1 &&
         (pBVar3 = bn_expand2(a_00,iVar1), pBVar3 == (BIGNUM *)0x0)))) ||
       ((iVar1 = *(int *)(*(int *)(param_3 + 0x1c) + 4), a_01->dmax < iVar1 &&
        (pBVar3 = bn_expand2(a_01,iVar1), pBVar3 == (BIGNUM *)0x0)))) {
LAB_000126ec:
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      pDVar4 = (DSA_SIG *)0x0;
      ERR_put_error(DAT_0001c3e8,0x65,0x67,"e_cswift.c",0x341);
    }
    else {
      pBVar3 = *(BIGNUM **)(param_3 + 0xc);
      if (a_02->dmax < pBVar3->top) {
        pBVar3 = bn_expand2(a_02,pBVar3->top);
        if (pBVar3 == (BIGNUM *)0x0) goto LAB_000126ec;
        pBVar3 = *(BIGNUM **)(param_3 + 0xc);
      }
      local_54 = 3;
      local_50 = BN_bn2bin(pBVar3,(uchar *)pBVar2->d);
      local_4c = pBVar2->d;
      local_48 = BN_bn2bin(*(BIGNUM **)(param_3 + 0x10),(uchar *)a->d);
      local_44 = a->d;
      local_40 = BN_bn2bin(*(BIGNUM **)(param_3 + 0x14),(uchar *)a_00->d);
      local_3c = a_00->d;
      local_38 = BN_bn2bin(*(BIGNUM **)(param_3 + 0x1c),(uchar *)a_01->d);
      local_34 = a_01->d;
      iVar1 = (*p_CSwift_AttachKeyParam)(local_78,&local_54);
      if (iVar1 == -0x2716) {
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        pDVar4 = (DSA_SIG *)0x0;
        ERR_put_error(DAT_0001c3e8,0x65,0x65,"e_cswift.c",0x354);
      }
      else if (iVar1 == 0) {
        local_74 = param_2;
        local_70 = param_1;
        iVar1 = BN_num_bits(*(BIGNUM **)(param_3 + 0xc));
        iVar5 = iVar1 + 7;
        if (iVar5 < 0) {
          iVar5 = iVar1 + 0xe;
        }
        local_6c = iVar5 >> 3;
        memset(a_02->d,0,local_6c);
        local_68 = a_02->d;
        iVar1 = (*p_CSwift_SimpleRequest)(local_78,3,&local_74,1,&local_6c,1);
        if (iVar1 == 0) {
          pDVar4 = DSA_SIG_new();
          if (pDVar4 != (DSA_SIG *)0x0) {
            pBVar2 = BN_bin2bn((uchar *)a_02->d,0x14,(BIGNUM *)0x0);
            puVar6 = a_02->d;
            pDVar4->r = pBVar2;
            pBVar2 = BN_bin2bn((uchar *)(puVar6 + 5),0x14,(BIGNUM *)0x0);
            pDVar4->s = pBVar2;
          }
        }
        else {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          pDVar4 = (DSA_SIG *)0x0;
          ERR_put_error(DAT_0001c3e8,0x65,0x6b,"e_cswift.c",0x36a);
          sprintf(acStack_64,"%ld",iVar1);
          ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
        }
      }
      else {
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        pDVar4 = (DSA_SIG *)0x0;
        ERR_put_error(DAT_0001c3e8,0x65,0x6b,"e_cswift.c",0x359);
        sprintf(acStack_64,"%ld",iVar1);
        ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
      }
    }
  }
  (*p_CSwift_ReleaseAccContext)(local_78);
LAB_00012674:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return pDVar4;
}
