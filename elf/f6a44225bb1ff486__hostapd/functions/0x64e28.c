// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000636e0、FUN_0005bb90、FUN_00063518、Peer、EVP_PKEY_free，使用字符串 "Invalid Responder Protocol Key"，并访问全局量 LAB_00064e4c，根据条件分支处理。
// 名称：FUN_00064e28
// 地址：0x64e28
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00064e28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  EVP_PKEY *pkey;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  EVP_PKEY *pEVar5;
  EVP_PKEY *pEVar6;
  undefined4 uVar7;
  EVP_PKEY *pEVar8;
  undefined4 *local_f0;
  undefined1 auStack_ec [64];
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [72];

  iVar1 = FUN_000636e0(*(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x40));
  if (iVar1 == 0) {
    FUN_0005bb90(param_1,"Invalid Responder Protocol Key");
    pkey = (EVP_PKEY *)0x0;
LAB_00064e4c:
    pEVar5 = pkey;
    pEVar6 = pkey;
    pEVar8 = pkey;
  }
  else {
    FUN_00063518("Peer (Responder) Protocol Key",iVar1);
    EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 0xe8));
    *(int *)(param_1 + 0xe8) = iVar1;
    pkey = (EVP_PKEY *)FUN_0005d0b8(param_4,&local_f0);
    if (pkey == (EVP_PKEY *)0x0) goto LAB_00064e4c;
    FUN_00063518("DPP: Received netAccessKey",pkey);
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    if (puVar4 != local_f0) {
      pEVar6 = (EVP_PKEY *)0x0;
      uVar7 = 0xffffffff;
      FUN_000337a0(2,"DPP: Mismatching netAccessKey curves (own=%s != peer=%s)",*puVar4,*local_f0);
      pEVar8 = (EVP_PKEY *)0x0;
      pEVar5 = (EVP_PKEY *)0x0;
      goto LAB_00064e9c;
    }
    pEVar5 = (EVP_PKEY *)FUN_00075798(*(undefined2 *)(puVar4 + 6));
    if (pEVar5 == (EVP_PKEY *)0x0) {
      pEVar6 = (EVP_PKEY *)0x0;
      pEVar8 = (EVP_PKEY *)0x0;
    }
    else {
      iVar1 = FUN_00076462(*(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x40));
      pEVar8 = (EVP_PKEY *)FUN_00075834(pEVar5);
      pEVar6 = (EVP_PKEY *)FUN_00075834(pEVar5);
      iVar2 = FUN_00076450(pkey);
      iVar3 = FUN_00076450(*(undefined4 *)(param_1 + 0xe8));
      if (((((iVar1 == 0) || (pEVar8 == (EVP_PKEY *)0x0)) || (pEVar6 == (EVP_PKEY *)0x0)) ||
          ((iVar2 == 0 || (iVar3 == 0)))) ||
         ((iVar2 = FUN_000759ac(pEVar5,iVar2,iVar3,pEVar8), iVar2 != 0 ||
          ((iVar1 = FUN_000759cc(pEVar5,pEVar8,iVar1,pEVar6), iVar1 != 0 ||
           (iVar1 = FUN_000758a8(pEVar5,pEVar6,auStack_6c,0), iVar1 != 0)))))) {
        FUN_000337a0(5,"DPP: Error during M computation");
      }
      else {
        FUN_0003380c(2,"DPP: M.x",auStack_6c,local_f0[4]);
        puVar4 = local_f0;
        memcpy(auStack_ac,(void *)(param_1 + 0xbe),local_f0[3]);
        memcpy(auStack_ac + puVar4[3],(void *)(param_1 + 0x9e),puVar4[3]);
        iVar1 = FUN_000633f0(puVar4[1],auStack_ac,puVar4[3] << 1,auStack_6c,puVar4[4],auStack_ec);
        if (-1 < iVar1) {
          FUN_0003380c(2,"DPP: PRK",auStack_ec,local_f0[1]);
          uVar7 = local_f0[1];
          iVar1 = FUN_0006355c(uVar7,auStack_ec,uVar7,"dpp reconfig key",param_1 + 0x2e8,uVar7);
          if (-1 < iVar1) {
            FUN_0003380c(2,"DPP: ke = HKDF(C-nonce | E-nonce, \"dpp reconfig key\", M.x)",
                         param_1 + 0x2e8,local_f0[1]);
            uVar7 = 0;
            goto LAB_00064e9c;
          }
        }
      }
    }
  }
  uVar7 = 0xffffffff;
LAB_00064e9c:
  FUN_00033606(auStack_ec,0x40);
  FUN_00033606(auStack_6c,0x42);
  EVP_PKEY_free((EVP_PKEY *)0x0);
  EVP_PKEY_free(pkey);
  FUN_00075882(pEVar8,1);
  FUN_00075882(pEVar6,1);
  FUN_00075762(pEVar5);
  return uVar7;
}
