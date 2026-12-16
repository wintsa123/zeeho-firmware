// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00033cfc、FUN_00033dac、FUN_00033de6、FUN_00034118，使用字符串 "DPP: No Configurator instance selected for th…"，并访问全局量 LAB_00062446，按多分支选择处理路径。
// 名称：FUN_00062436
// 地址：0x62436
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00062436(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  undefined *puVar14;
  undefined4 uVar15;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];

  if (*(int *)(param_1 + 0x3bc) == 0) {
    pcVar3 =
    "DPP: No Configurator instance selected for the session - cannot build DPPEnvelopedData";
LAB_00062446:
    FUN_000337a0(2,pcVar3);
    return 0;
  }
  if (*(int *)(param_1 + 0x3b8) == 0) {
    pcVar3 = "DPP: Configurator provisioning not allowed";
    goto LAB_00062446;
  }
  FUN_000337a0(2,"DPP: Building DPPEnvelopedData");
  iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x3bc) + 0x38) + 4);
  iVar1 = FUN_00033cfc(iVar9);
  if (iVar1 == 0) {
LAB_00062478:
    FUN_00033dac(iVar1);
    uVar4 = 0;
    uVar5 = 0;
    iVar1 = 0;
  }
  else {
    uVar4 = FUN_00033de6(iVar1,iVar9);
    iVar2 = FUN_00034118(uVar4,iVar9);
    if (iVar2 < 0) goto LAB_00062478;
    uVar5 = *(undefined4 *)(iVar1 + 4);
    uVar4 = *(undefined4 *)(iVar1 + 8);
  }
  FUN_0003380c(2,"DPP: content-encryption key",uVar4,uVar5);
  if (iVar1 == 0) {
    iVar9 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00033cfc(0x40);
    if (iVar2 == 0) {
LAB_0006249c:
      iVar7 = 0;
      iVar11 = 0;
      iVar13 = 0;
LAB_000624a2:
      iVar8 = iVar7;
    }
    else {
      uVar4 = FUN_00033de6(iVar2,0x40);
      iVar13 = FUN_00034118(uVar4,0x40);
      if (iVar13 < 0) goto LAB_0006249c;
      FUN_000623fc(2,"DPP: PBKDF2 salt",iVar2);
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
      iVar13 = FUN_0006355c(uVar4,param_1 + 0x328,uVar4,"Enveloped Data Password",auStack_68,uVar4);
      if (iVar13 < 0) goto LAB_0006249c;
      FUN_0003380c(2,"DPP: PBKDF2 key",auStack_68,uVar4);
      iVar13 = FUN_00063610(iVar9,auStack_68,uVar4,*(undefined4 *)(iVar2 + 8),0x40,1000,auStack_a8,
                            iVar9);
      if (iVar13 != 0) {
        FUN_000337a0(2,"DPP: PBKDF2 failed");
        goto LAB_0006249c;
      }
      FUN_0003380c(2,"DPP: key-encryption key from PBKDF2",auStack_a8,iVar9);
      iVar13 = FUN_00033cfc(iVar9 + 0x10);
      if (iVar13 == 0) goto LAB_0006249c;
      uVar5 = *(undefined4 *)(iVar1 + 4);
      uVar6 = *(undefined4 *)(iVar1 + 8);
      uVar4 = FUN_00033de6(iVar13,iVar9 + 0x10);
      iVar7 = FUN_00076b64(auStack_a8,iVar9,uVar6,uVar5,0,0,0,uVar4);
      if (iVar7 < 0) {
        iVar7 = 0;
        iVar11 = 0;
        goto LAB_000624a2;
      }
      FUN_000623fc(2,"DPP: encryptedKey",iVar13);
      if (iVar9 == 0x20) {
        puVar14 = &DAT_000b6bd0;
LAB_0006267e:
        iVar7 = FUN_00077c68(puVar14,0);
        if (iVar7 == 0) goto LAB_00062588;
        iVar11 = FUN_00033cfc(*(int *)(iVar2 + 4) + 100 + *(int *)(iVar7 + 4));
        iVar8 = 0;
        if (iVar11 == 0) {
LAB_000626e2:
          iVar11 = iVar8;
        }
        else {
          FUN_00077ae8(iVar11,iVar2);
          FUN_00077a9e(iVar11,1000);
          FUN_00077a9e(iVar11,iVar9);
          FUN_000623e0(iVar11,iVar7);
          iVar8 = FUN_00077c2e(iVar11,0,0x10);
          if (iVar8 == 0) goto LAB_000626e2;
          iVar11 = FUN_00077c68(&DAT_000b6c24,iVar8);
        }
      }
      else {
        if (iVar9 == 0x30) {
          puVar14 = &DAT_000b6b7c;
          goto LAB_0006267e;
        }
        if (iVar9 == 0x40) {
          puVar14 = &DAT_000b6b28;
          goto LAB_0006267e;
        }
LAB_00062588:
        iVar7 = 0;
        iVar8 = 0;
        iVar11 = 0;
      }
      FUN_00033dac(iVar8);
      FUN_00033dac(iVar7);
      iVar7 = FUN_00077c68(&DAT_000b6d20,0);
      if (iVar11 == 0) {
        iVar8 = 0;
      }
      else {
        if (iVar7 == 0) goto LAB_000624a2;
        iVar8 = FUN_00033cfc(*(int *)(iVar13 + 4) + 100 + *(int *)(iVar11 + 4) + *(int *)(iVar7 + 4)
                            );
        if (iVar8 != 0) {
          FUN_00077a9e(iVar8,0);
          FUN_00077b96(iVar8,2,1,0,*(undefined4 *)(iVar11 + 4));
          FUN_000623e0(iVar8,iVar11);
          FUN_000623e0(iVar8,iVar7);
          FUN_00077ae8(iVar8,iVar13);
        }
      }
    }
    FUN_00033dca(iVar11);
    FUN_00033dac(iVar7);
    FUN_00033dac(iVar13);
    FUN_00033dac(iVar2);
    FUN_00033606(auStack_a8,0x40);
    uVar4 = FUN_00077c2e(iVar8,0,0x10);
    iVar2 = FUN_00077c2e(uVar4,2,3);
    if (iVar9 == 0x20) {
      puVar14 = &DAT_000b6d20;
    }
    else if (iVar9 == 0x30) {
      puVar14 = &DAT_000b6ccc;
    }
    else {
      if (iVar9 != 0x40) {
        iVar9 = 0;
        goto LAB_000629c6;
      }
      puVar14 = &DAT_000b6c78;
    }
    iVar9 = FUN_00076348(*(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x10),0);
    iVar13 = 0;
    if (iVar9 != 0) {
      switch(*(undefined2 *)(*(int *)(*(int *)(param_1 + 0x3bc) + 0x38) + 0x18)) {
      case 0x13:
        puVar12 = &UNK_000b6f18;
        break;
      case 0x14:
        puVar12 = &UNK_000b6ec4;
        break;
      case 0x15:
        puVar12 = &UNK_000b6e70;
        break;
      default:
        iVar13 = 0;
        goto LAB_00062764;
      case 0x1c:
        puVar12 = &UNK_000b6e1c;
        break;
      case 0x1d:
        puVar12 = &UNK_000b6dc8;
        break;
      case 0x1e:
        puVar12 = &DAT_000b6d74;
      }
      iVar7 = FUN_00033cfc(0x14);
      iVar13 = 0;
      if (iVar7 != 0) {
        FUN_00077b06(iVar7,puVar12);
        iVar13 = FUN_00077c68(&DAT_000b6f6c,iVar7);
        FUN_00033dac(iVar7);
      }
LAB_00062764:
      iVar7 = *(int *)(*(int *)(param_1 + 0x3bc) + 0x44);
      if ((iVar7 == 0) || (iVar7 = FUN_00076348(iVar7,0), iVar7 == 0)) {
        uVar4 = 0;
      }
      else {
        iVar11 = FUN_00033cfc(*(int *)(iVar7 + 4) + 0xab);
        if (iVar11 == 0) {
          FUN_00033dca(iVar7);
          uVar4 = 0;
        }
        else {
          FUN_00077ae8(iVar11,iVar7);
          FUN_00077bfe(iVar11,
                       "{\"wi-fi_tech\":\"infra\",\"discovery\":{\"ssid\":\"test\"},\"cred\":{\"akm\":\"dpp\"}}"
                      );
          FUN_00033dca(iVar7);
          uVar4 = FUN_00077c2e(iVar11,0,0x10);
        }
      }
      iVar7 = FUN_00077c2e(uVar4,0,0x11);
      uVar4 = 0;
      if (iVar7 != 0) {
        iVar11 = FUN_00033cfc(*(int *)(iVar7 + 4) + 100);
        if (iVar11 == 0) {
          FUN_00033dca(iVar7);
          uVar4 = 0;
        }
        else {
          FUN_00077b06(iVar11,&DAT_000b6ad4);
          FUN_000623e0(iVar11,iVar7);
          FUN_00033dca(iVar7);
          uVar4 = FUN_00077c2e(iVar11,0,0x10);
        }
      }
      iVar7 = FUN_00077c2e(uVar4,0,0x11);
      if (iVar7 == 0) {
        iVar11 = 0;
      }
      else if (iVar13 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = FUN_00033cfc(*(int *)(iVar9 + 4) + 100 + *(int *)(iVar13 + 4) + *(int *)(iVar7 + 4)
                             );
        if (iVar11 != 0) {
          FUN_00077a9e(iVar11,0);
          FUN_000623e0(iVar11,iVar13);
          FUN_00077ae8(iVar11,iVar9);
          FUN_00077b96(iVar11,2,1,0,*(undefined4 *)(iVar7 + 4));
          FUN_000623e0(iVar11,iVar7);
        }
      }
      FUN_00033dca(iVar7);
      FUN_00033dca(iVar9);
      FUN_00033dac(iVar13);
      uVar4 = FUN_00077c2e(iVar11,0,0x10);
      iVar13 = FUN_00077c2e(uVar4,0,0x10);
    }
    iVar7 = FUN_00077c68(puVar14,0);
    if ((iVar13 == 0) || (iVar7 == 0)) {
LAB_0006282a:
      iVar11 = 0;
      iVar9 = 0;
    }
    else {
      FUN_0003380c(1,"DPP: DPPAsymmetricKeyPackage",*(undefined4 *)(iVar13 + 8),
                   *(undefined4 *)(iVar13 + 4));
      iVar9 = *(int *)(iVar13 + 4) + 0x10;
      iVar11 = FUN_00033cfc(iVar9);
      if (iVar11 == 0) goto LAB_0006282a;
      uVar5 = *(undefined4 *)(iVar13 + 8);
      uVar6 = *(undefined4 *)(iVar13 + 4);
      uVar15 = *(undefined4 *)(iVar1 + 4);
      uVar10 = *(undefined4 *)(iVar1 + 8);
      uVar4 = FUN_00033de6(iVar11,iVar9);
      iVar9 = FUN_00076b64(uVar10,uVar15,uVar5,uVar6,0,0,0,uVar4);
      if (iVar9 < 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_00033cfc(*(int *)(iVar7 + 4) + 100 + *(int *)(iVar11 + 4));
        if (iVar9 != 0) {
          FUN_00077b06(iVar9,&DAT_000b6a80);
          FUN_000623e0(iVar9,iVar7);
          FUN_00077b96(iVar9,2,0,0,*(undefined4 *)(iVar11 + 4));
          FUN_000623e0(iVar9,iVar11);
        }
      }
    }
    FUN_00033dca(iVar13);
    FUN_00033dac(iVar11);
    FUN_00033dac(iVar7);
    if (((iVar2 != 0) && (iVar9 != 0)) &&
       (iVar13 = FUN_00033cfc(*(int *)(iVar2 + 4) + 100 + *(int *)(iVar9 + 4)), iVar13 != 0)) {
      FUN_00077a9e(iVar13,3);
      FUN_00077bde(iVar13,iVar2);
      FUN_00077bbe(iVar13,iVar9);
      uVar4 = FUN_00077c2e(iVar13,0,0x10);
      FUN_000623fc(1,"DPP: DPPEnvelopedData",uVar4);
      goto LAB_00062890;
    }
  }
LAB_000629c6:
  uVar4 = 0;
  FUN_00033dac(0);
LAB_00062890:
  FUN_00033dca(iVar1);
  FUN_00033dca(iVar2);
  FUN_00033dac(iVar9);
  return uVar4;
}
