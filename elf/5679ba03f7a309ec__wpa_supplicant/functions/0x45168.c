// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、u、FUN_000b12d4、memcpy、FUN_000b131c，使用字符串 "WPA: KCK not set - cannot calculate MIC"，并访问全局量 LAB_00045294，按多分支选择处理路径。
// 名称：FUN_00045168
// 地址：0x45168
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

size_t FUN_00045168(undefined4 param_1,size_t param_2,size_t param_3,size_t param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 local_60 [16];

  if (param_2 == 0) {
    FUN_000204c8(2,"WPA: KCK not set - cannot calculate MIC");
    return 0xffffffff;
  }
  switch(param_4) {
  case 0:
    if (param_3 == 0x800000) {
      FUN_000204c8(2,"WPA: EAPOL-Key MIC using HMAC-SHA%u (AKM-defined - DPP)",param_2 << 4);
      if (param_2 == 0x10) {
        iVar1 = FUN_000b12d4(param_1,0x10,param_5,param_6,local_60);
LAB_00045294:
        if (iVar1 == 0) {
          memcpy(param_7,local_60,param_2);
          return param_4;
        }
        return 0xffffffff;
      }
      if (param_2 == 0x18) {
        iVar1 = FUN_000b131c(param_1,0x18,param_5,param_6,local_60);
        goto LAB_00045294;
      }
      if (param_2 == 0x20) {
        iVar1 = FUN_000b1364(param_1,0x20,param_5,param_6,local_60);
        goto LAB_00045294;
      }
      pcVar5 = "DPP: Unsupported KCK length: %u";
      uVar3 = 3;
      goto LAB_000452d8;
    }
    if ((int)param_3 < 0x800001) {
      if (param_3 == 0x8000) {
        pcVar5 = "WPA: EAPOL-Key MIC using AES-CMAC (AKM-defined - OSEN)";
LAB_000451f6:
        FUN_000204c8(2,pcVar5);
        sVar2 = FUN_000b2ea6(param_1,param_5,param_6,param_7);
        return sVar2;
      }
      if (((int)param_3 < 0x8001) && ((param_3 == 0x400 || (param_3 == 0x800)))) {
        pcVar5 = "WPA: EAPOL-Key MIC using AES-CMAC (AKM-defined - SAE)";
        goto LAB_000451f6;
      }
    }
    else if (param_3 == 0x1000000) {
      FUN_000204c8(2,"WPA: EAPOL-Key MIC using HMAC-SHA384 (AKM-defined - FT 802.1X SHA384)");
      puVar6 = local_60;
      iVar1 = FUN_000b131c(param_1,param_2,param_5,param_6,puVar6);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      do {
        uVar3 = *puVar6;
        uVar4 = puVar6[1];
        puVar6 = puVar6 + 2;
        *param_7 = uVar3;
        param_7[1] = uVar4;
        param_7 = param_7 + 2;
      } while (puVar6 != local_60 + 6);
      return 0;
    }
    pcVar5 = "WPA: EAPOL-Key MIC algorithm not known (AKM-defined - akmp=0x%x)";
    param_2 = param_3;
    break;
  case 1:
    FUN_000204c8(2,"WPA: EAPOL-Key MIC using HMAC-MD5");
    sVar2 = FUN_000b1212(param_1,param_2,param_5,param_6,param_7);
    return sVar2;
  case 2:
    FUN_000204c8(2,"WPA: EAPOL-Key MIC using HMAC-SHA1");
    puVar6 = local_60;
    iVar1 = FUN_000b128c(param_1,param_2,param_5,param_6,puVar6);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    do {
      uVar3 = *puVar6;
      uVar4 = puVar6[1];
      puVar6 = puVar6 + 2;
      *param_7 = uVar3;
      param_7[1] = uVar4;
      param_7 = param_7 + 2;
    } while (puVar6 != local_60 + 4);
    return 0;
  case 3:
    pcVar5 = "WPA: EAPOL-Key MIC using AES-CMAC";
    goto LAB_000451f6;
  default:
    pcVar5 = "WPA: EAPOL-Key MIC algorithm not known (ver=%d)";
    param_2 = param_4;
  }
  uVar3 = 2;
LAB_000452d8:
  FUN_000204c8(uVar3,pcVar5,param_2);
  return 0xffffffff;
}
