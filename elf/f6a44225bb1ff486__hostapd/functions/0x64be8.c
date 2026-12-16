// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00063748、FUN_0005bb90、FUN_0005d0b8、FUN_00063518、FUN_000337a0，使用字符串 "Failed to parse own netAccessKey"，并访问全局量 LAB_00064c40，根据条件分支处理。
// 名称：FUN_00064be8
// 地址：0x64be8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00064be8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__src;
  BIGNUM *pBVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *local_f0;
  undefined1 auStack_ec [64];
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [72];

  pkey = (EVP_PKEY *)FUN_00063748(param_1 + 0xc);
  if (pkey == (EVP_PKEY *)0x0) {
    FUN_0005bb90(param_1,"Failed to parse own netAccessKey");
    pBVar6 = (BIGNUM *)0x0;
    iVar7 = 0;
    iVar8 = 0;
    pkey_00 = (EVP_PKEY *)0x0;
  }
  else {
    pkey_00 = (EVP_PKEY *)FUN_0005d0b8(param_4,&local_f0);
    if (pkey_00 == (EVP_PKEY *)0x0) {
      pBVar6 = (BIGNUM *)0x0;
      iVar7 = 0;
      iVar8 = 0;
    }
    else {
      FUN_00063518("DPP: Received netAccessKey",pkey_00);
      if (*(undefined4 **)(param_1 + 0xc) != local_f0) {
        FUN_000337a0(2,"DPP: Mismatching netAccessKey curves (own=%s != peer=%s)",
                     **(undefined4 **)(param_1 + 0xc),*local_f0);
LAB_00064c40:
        iVar7 = 0;
        uVar9 = 0xffffffff;
        iVar8 = 0;
        pBVar6 = (BIGNUM *)0x0;
        goto LAB_00064c4a;
      }
      iVar7 = FUN_00063714();
      *(int *)(param_1 + 0xe4) = iVar7;
      if (iVar7 == 0) {
        pBVar6 = (BIGNUM *)0x0;
        iVar7 = 0;
        iVar8 = 0;
      }
      else {
        __src = (void *)(param_1 + 0x9e);
        iVar7 = FUN_00077f5c(__src,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc));
        if (iVar7 != 0) {
          FUN_000337a0(5,"DPP: Failed to generate E-nonce");
          goto LAB_00064c40;
        }
        FUN_0003380c(2,"DPP: E-nonce",__src,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc));
        iVar8 = FUN_00075798(*(undefined2 *)(local_f0 + 6));
        if (iVar8 == 0) {
          pBVar6 = (BIGNUM *)0x0;
          iVar7 = 0;
        }
        else {
          pBVar6 = BN_new();
          iVar2 = FUN_00075870(iVar8);
          iVar7 = FUN_00075834(iVar8);
          iVar3 = FUN_00076462(pkey);
          iVar4 = FUN_00076462(*(undefined4 *)(param_1 + 0xe4));
          iVar5 = FUN_00076450(pkey_00);
          if ((((((pBVar6 == (BIGNUM *)0x0) || (iVar2 == 0)) || (iVar7 == 0)) ||
               ((iVar3 == 0 || (iVar4 == 0)))) ||
              ((iVar5 == 0 ||
               ((iVar2 = FUN_000755d8(iVar3,iVar4,iVar2,pBVar6), iVar2 != 0 ||
                (iVar2 = FUN_000759cc(iVar8,iVar5,pBVar6,iVar7), iVar2 != 0)))))) ||
             (iVar2 = FUN_000758a8(iVar8,iVar7,auStack_6c,0), iVar2 != 0)) {
            FUN_000337a0(5,"DPP: Error during M computation");
          }
          else {
            FUN_0003380c(2,"DPP: M.x",auStack_6c,local_f0[4]);
            puVar1 = local_f0;
            memcpy(auStack_ac,(void *)(param_1 + 0xbe),local_f0[3]);
            memcpy(auStack_ac + puVar1[3],__src,puVar1[3]);
            iVar2 = FUN_000633f0(puVar1[1],auStack_ac,puVar1[3] << 1,auStack_6c,puVar1[4],auStack_ec
                                );
            if (-1 < iVar2) {
              FUN_0003380c(2,"DPP: PRK",auStack_ec,local_f0[1]);
              uVar9 = local_f0[1];
              iVar2 = FUN_0006355c(uVar9,auStack_ec,uVar9,"dpp reconfig key",param_1 + 0x2e8,uVar9);
              if (-1 < iVar2) {
                FUN_0003380c(2,"DPP: ke = HKDF(C-nonce | E-nonce, \"dpp reconfig key\", M.x)",
                             param_1 + 0x2e8,local_f0[1]);
                EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 0xec));
                *(EVP_PKEY **)(param_1 + 0xec) = pkey;
                uVar9 = 0;
                pkey = (EVP_PKEY *)0x0;
                goto LAB_00064c4a;
              }
            }
          }
        }
      }
    }
  }
  uVar9 = 0xffffffff;
LAB_00064c4a:
  FUN_00033606(auStack_ec,0x40);
  FUN_00033606(auStack_6c,0x42);
  FUN_00075882(iVar7,1);
  FUN_00075458(pBVar6,1);
  EVP_PKEY_free(pkey);
  EVP_PKEY_free(pkey_00);
  FUN_00075762(iVar8);
  return uVar9;
}
