// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00032d64、FUN_000204c8、FUN_00020888、FUN_00032f50、FUN_00032d88，使用字符串 "DPP: Unsupported group %u - cannot reconfigur…"，并访问全局量 LAB_00036930，根据条件分支处理。
// 名称：FUN_000368d0
// 地址：0x368d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000368d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined2 param_5,
                int param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  undefined8 uVar6;

  iVar1 = FUN_00032d64(param_5);
  if (iVar1 == 0) {
    FUN_000204c8(2,"DPP: Unsupported group %u - cannot reconfigure",param_5);
    return 0;
  }
  if (param_6 == 0) {
    FUN_000204c8(3,"DPP: Missing required A-NONCE attribute",param_5);
    return 0;
  }
  FUN_00020888(1,"DPP: A-NONCE",param_6,param_7);
  pkey = (EVP_PKEY *)FUN_00032f50(*(undefined4 *)(param_3 + 0x10),param_6,param_7);
  if (pkey == (EVP_PKEY *)0x0) {
    pcVar4 = "DPP: Invalid A-NONCE";
LAB_00036930:
    FUN_000204c8(3,pcVar4);
    return 0;
  }
  FUN_00032d88("A-NONCE",pkey);
  if (param_8 == 0) {
    pcVar4 = "DPP: Missing required E\'-id attribute";
    goto LAB_00036930;
  }
  pkey_00 = (EVP_PKEY *)FUN_00032f50(*(undefined4 *)(param_3 + 0x10),param_8,param_9);
  if (pkey_00 == (EVP_PKEY *)0x0) {
    FUN_000204c8(3,"DPP: Invalid E\'-id");
    EVP_PKEY_free(pkey);
    return 0;
  }
  FUN_00032d88("E\'-id",pkey_00);
  iVar2 = FUN_00034fe8(*(undefined4 *)(param_3 + 0x44),pkey,pkey_00);
  EVP_PKEY_free(pkey);
  EVP_PKEY_free(pkey_00);
  if (iVar2 == 0) {
    pcVar4 = "DPP: Could not decrypt E\'-id";
    goto LAB_00036930;
  }
  FUN_000b17e6(iVar2,1);
  iVar2 = FUN_0002c708(param_1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(iVar2 + 0x3bc) = param_3;
  *(undefined4 *)(iVar2 + 0x44) = 1;
  *(undefined4 *)(iVar2 + 0x368) = 1;
  *(undefined4 *)(iVar2 + 0x36c) = 1;
  *(undefined1 *)(iVar2 + 0x37c) = 2;
  *(undefined4 *)(iVar2 + 0x380) = 1;
  *(int *)(iVar2 + 0xc) = iVar1;
  *(undefined1 *)(iVar2 + 0xa98) = 1;
  if ((param_4 != 0) && (iVar5 = FUN_0002c424(iVar2,param_4,0), iVar5 < 0)) goto LAB_000369f6;
  if (*(int *)(param_3 + 0x3c) == 0) {
    FUN_000204c8(2,"DPP: Sign own Configurator Connector for reconfiguration with curve %s",
                 **(undefined4 **)(param_3 + 0x38));
    uVar6 = FUN_00032f84(iVar1);
    *(int *)(param_3 + 0x40) = (int)uVar6;
    if (((int)uVar6 == 0) ||
       (iVar5 = FUN_00020e90((uint)(*(int *)(iVar1 + 0x10) * 8) / 3 + 1000,
                             (int)((ulonglong)uVar6 >> 0x20),*(int *)(iVar1 + 0x10) * 0x55555558),
       iVar5 == 0)) {
      iVar5 = 0;
LAB_000369e2:
      iVar1 = -1;
    }
    else {
      FUN_000c85d4(iVar5,0);
      FUN_000c85fa(iVar5,"groups");
      FUN_000c85d4(iVar5,0);
      FUN_000c8524(iVar5,"groupId",0x10bf5a);
      FUN_000c861e(iVar5);
      FUN_000c8524(iVar5,"netRole","configurator");
      FUN_000c85f4(iVar5);
      FUN_000c8618(iVar5);
      FUN_000c861e(iVar5);
      iVar1 = FUN_0002d1e6(iVar5,"netAccessKey",*(undefined4 *)(param_3 + 0x40),0,iVar1);
      if (iVar1 < 0) {
        FUN_000204c8(2,"DPP: Failed to build netAccessKey JWK");
        goto LAB_000369e2;
      }
      FUN_000c85f4(iVar5);
      FUN_000204c8(2,"DPP: dppCon: %s",*(undefined4 *)(iVar5 + 8));
      iVar1 = FUN_0003488c(param_3,iVar5);
      *(int *)(param_3 + 0x3c) = iVar1;
      if (iVar1 == 0) goto LAB_000369e2;
      FUN_000204c8(2,"DPP: signedConnector: %s",iVar1);
      iVar1 = 0;
    }
    FUN_00020f40(iVar5);
    if (iVar1 != 0) goto LAB_000369f6;
  }
  iVar1 = FUN_000b3ec4(iVar2 + 0xbe,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc));
  if (iVar1 == 0) {
    sVar3 = strlen(*(char **)(*(int *)(iVar2 + 0x3bc) + 0x3c));
    iVar1 = FUN_0002be8c(0xf,*(int *)(*(int *)(iVar2 + 0xc) + 0xc) + 0x12 + sVar3);
    if (iVar1 != 0) {
      FUN_000366cc(iVar1,0x1016);
      FUN_000366cc(iVar1,1);
      FUN_000366de(iVar1,*(undefined1 *)(iVar2 + 0xa98));
      FUN_000366cc(iVar1,0x1019);
      FUN_000366cc(iVar1,1);
      FUN_000366de(iVar1,2);
      FUN_000366cc(iVar1,0x100d);
      sVar3 = strlen(*(char **)(*(int *)(iVar2 + 0x3bc) + 0x3c));
      FUN_000366cc(iVar1,sVar3 & 0xffff);
      pcVar4 = *(char **)(*(int *)(iVar2 + 0x3bc) + 0x3c);
      sVar3 = strlen(pcVar4);
      FUN_000366ec(iVar1,pcVar4,sVar3);
      FUN_000366cc(iVar1,0x1022);
      FUN_000366cc(iVar1,*(undefined2 *)(*(int *)(iVar2 + 0xc) + 0xc));
      FUN_000366ec(iVar1,iVar2 + 0xbe,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc));
      FUN_00036708("DPP: Reconfig Authentication Request frame attributes",iVar1);
      *(int *)(iVar2 + 0xf8) = iVar1;
      return iVar2;
    }
    *(undefined4 *)(iVar2 + 0xf8) = 0;
  }
  else {
    FUN_000204c8(5,"DPP: Failed to generate C-nonce");
  }
LAB_000369f6:
  FUN_0002d0bc(iVar2);
  return 0;
}
