// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、EVP_PKEY_free、FUN_00033350、FUN_0002c61c、FUN_0002bf9c，使用字符串 "DPP: Update own bootstrapping key to match pe…"，并访问全局量 LAB_0002fd06，根据条件分支处理。
// 名称：FUN_0002fcce
// 地址：0x2fcce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fcce(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  byte local_2e;
  byte local_2d;
  char acStack_2c [24];

  if (*(int *)(param_2 + 0xa0) == 0) {
    if (*(char *)(param_2 + 0xa4) == '\0') {
LAB_0002fd06:
      if (*(int *)(param_2 + 0xf0) == param_1[0x3c]) {
        return 0;
      }
      FUN_000204c8(2,"DPP: Update own bootstrapping key to match peer curve from NFC handover");
      EVP_PKEY_free((EVP_PKEY *)param_1[0x2b]);
      puVar4 = *(undefined4 **)(param_2 + 0xf0);
      param_1[0x2b] = 0;
      iVar5 = FUN_00033350(param_1,*puVar4,0);
      if ((iVar5 < 0) || (iVar5 = FUN_0002c61c(param_1), iVar5 < 0)) {
        iVar5 = *param_1;
        piVar6 = (int *)param_1[1];
        *(int **)(iVar5 + 4) = piVar6;
        *piVar6 = iVar5;
        *param_1 = 0;
        param_1[1] = 0;
        FUN_0002bf9c(param_1);
        return 0xffffffff;
      }
      return 0;
    }
  }
  else {
    iVar5 = 0;
    piVar6 = (int *)(param_2 + 0x28);
    do {
      if ((param_1[0x28] == 0) && ((char)param_1[0x29] == '\0')) {
LAB_0002fd22:
        iVar5 = *(int *)(param_2 + (iVar5 + 10) * 4);
        if (iVar5 != 0) {
          iVar2 = FUN_000c3c38(iVar5,0,0,&local_2e,&local_2d);
          if (iVar2 == 5) {
            FUN_000204c8(2,"DPP: Could not determine operating class or channel number for %u MHz",
                         iVar5);
          }
          FUN_000204c8(2,
                       "DPP: Selected %u MHz (op_class %u channel %u) as the negotiation channel based on information from NFC negotiated handover"
                       ,iVar5,local_2e,local_2d);
          snprintf(acStack_2c,0x14,"%u/%u",(uint)local_2e,(uint)local_2d);
          free((void *)param_1[7]);
          pcVar3 = strdup(acStack_2c);
          param_1[10] = iVar5;
          param_1[0x28] = 1;
          param_1[7] = (int)pcVar3;
          free(*(void **)(param_2 + 0x1c));
          pcVar3 = strdup(acStack_2c);
          *(int *)(param_2 + 0x28) = iVar5;
          *(undefined4 *)(param_2 + 0xa0) = 1;
          *(char **)(param_2 + 0x1c) = pcVar3;
          iVar5 = FUN_0002c61c(param_1);
          if (iVar5 < 0) {
            return 0xffffffff;
          }
          goto LAB_0002fd06;
        }
        break;
      }
      iVar2 = param_1[0x28];
      while (iVar2 != 0) {
        iVar1 = iVar2 + 9;
        iVar2 = iVar2 + -1;
        if (*piVar6 == param_1[iVar1]) goto LAB_0002fd22;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (*(int *)(param_2 + 0xa0) != iVar5);
  }
  FUN_000204c8(2,"DPP: No common channel found");
  return 0xffffffff;
}
