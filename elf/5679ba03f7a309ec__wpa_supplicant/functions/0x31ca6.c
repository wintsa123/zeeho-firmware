// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020e90、FUN_00020f40、FUN_00020f7a、FUN_000250fc，使用字符串 "DPP: No Configurator instance selected for th…"，并访问全局量 LAB_00031cb6，按多分支选择处理路径。
// 名称：FUN_00031ca6
// 地址：0x31ca6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00031ca6(int param_1)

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
LAB_00031cb6:
    FUN_000204c8(2,pcVar3);
    return 0;
  }
  if (*(int *)(param_1 + 0x3b8) == 0) {
    pcVar3 = "DPP: Configurator provisioning not allowed";
    goto LAB_00031cb6;
  }
  FUN_000204c8(2,"DPP: Building DPPEnvelopedData");
  iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x3bc) + 0x38) + 4);
  iVar1 = FUN_00020e90(iVar9);
  if (iVar1 == 0) {
LAB_00031ce8:
    FUN_00020f40(iVar1);
    uVar4 = 0;
    uVar5 = 0;
    iVar1 = 0;
  }
  else {
    uVar4 = FUN_00020f7a(iVar1,iVar9);
    iVar2 = FUN_000250fc(uVar4,iVar9);
    if (iVar2 < 0) goto LAB_00031ce8;
    uVar5 = *(undefined4 *)(iVar1 + 4);
    uVar4 = *(undefined4 *)(iVar1 + 8);
  }
  FUN_000208a8(2,"DPP: content-encryption key",uVar4,uVar5);
  if (iVar1 == 0) {
    iVar9 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00020e90(0x40);
    if (iVar2 == 0) {
LAB_00031d0c:
      iVar7 = 0;
      iVar11 = 0;
      iVar13 = 0;
LAB_00031d12:
      iVar8 = iVar7;
    }
    else {
      uVar4 = FUN_00020f7a(iVar2,0x40);
      iVar13 = FUN_000250fc(uVar4,0x40);
      if (iVar13 < 0) goto LAB_00031d0c;
      FUN_00031c6c(2,"DPP: PBKDF2 salt",iVar2);
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
      iVar13 = FUN_00032dcc(uVar4,param_1 + 0x328,uVar4,"Enveloped Data Password",auStack_68,uVar4);
      if (iVar13 < 0) goto LAB_00031d0c;
      FUN_000208a8(2,"DPP: PBKDF2 key",auStack_68,uVar4);
      iVar13 = FUN_00032e80(iVar9,auStack_68,uVar4,*(undefined4 *)(iVar2 + 8),0x40,1000,auStack_a8,
                            iVar9);
      if (iVar13 != 0) {
        FUN_000204c8(2,"DPP: PBKDF2 failed");
        goto LAB_00031d0c;
      }
      FUN_000208a8(2,"DPP: key-encryption key from PBKDF2",auStack_a8,iVar9);
      iVar13 = FUN_00020e90(iVar9 + 0x10);
      if (iVar13 == 0) goto LAB_00031d0c;
      uVar5 = *(undefined4 *)(iVar1 + 4);
      uVar6 = *(undefined4 *)(iVar1 + 8);
      uVar4 = FUN_00020f7a(iVar13,iVar9 + 0x10);
      iVar7 = FUN_000b2ac8(auStack_a8,iVar9,uVar6,uVar5,0,0,0,uVar4);
      if (iVar7 < 0) {
        iVar7 = 0;
        iVar11 = 0;
        goto LAB_00031d12;
      }
      FUN_00031c6c(2,"DPP: encryptedKey",iVar13);
      if (iVar9 == 0x20) {
        puVar14 = &DAT_0013fd8c;
LAB_00031eee:
        iVar7 = FUN_000b3bc0(puVar14,0);
        if (iVar7 == 0) goto LAB_00031df8;
        iVar11 = FUN_00020e90(*(int *)(iVar2 + 4) + 100 + *(int *)(iVar7 + 4));
        iVar8 = 0;
        if (iVar11 == 0) {
LAB_00031f52:
          iVar11 = iVar8;
        }
        else {
          FUN_000b3a40(iVar11,iVar2);
          FUN_000b39f6(iVar11,1000);
          FUN_000b39f6(iVar11,iVar9);
          FUN_00031c50(iVar11,iVar7);
          iVar8 = FUN_000b3b86(iVar11,0,0x10);
          if (iVar8 == 0) goto LAB_00031f52;
          iVar11 = FUN_000b3bc0(&DAT_0013fde0,iVar8);
        }
      }
      else {
        if (iVar9 == 0x30) {
          puVar14 = &DAT_0013fd38;
          goto LAB_00031eee;
        }
        if (iVar9 == 0x40) {
          puVar14 = &DAT_0013fce4;
          goto LAB_00031eee;
        }
LAB_00031df8:
        iVar7 = 0;
        iVar8 = 0;
        iVar11 = 0;
      }
      FUN_00020f40(iVar8);
      FUN_00020f40(iVar7);
      iVar7 = FUN_000b3bc0(&DAT_0013fedc,0);
      if (iVar11 == 0) {
        iVar8 = 0;
      }
      else {
        if (iVar7 == 0) goto LAB_00031d12;
        iVar8 = FUN_00020e90(*(int *)(iVar13 + 4) + 100 + *(int *)(iVar11 + 4) + *(int *)(iVar7 + 4)
                            );
        if (iVar8 != 0) {
          FUN_000b39f6(iVar8,0);
          FUN_000b3aee(iVar8,2,1,0,*(undefined4 *)(iVar11 + 4));
          FUN_00031c50(iVar8,iVar11);
          FUN_00031c50(iVar8,iVar7);
          FUN_000b3a40(iVar8,iVar13);
        }
      }
    }
    FUN_00020f5e(iVar11);
    FUN_00020f40(iVar7);
    FUN_00020f40(iVar13);
    FUN_00020f40(iVar2);
    FUN_000202ce(auStack_a8,0x40);
    uVar4 = FUN_000b3b86(iVar8,0,0x10);
    iVar2 = FUN_000b3b86(uVar4,2,3);
    if (iVar9 == 0x20) {
      puVar14 = &DAT_0013fedc;
    }
    else if (iVar9 == 0x30) {
      puVar14 = &DAT_0013fe88;
    }
    else {
      if (iVar9 != 0x40) {
        iVar9 = 0;
        goto LAB_00032236;
      }
      puVar14 = &DAT_0013fe34;
    }
    iVar9 = FUN_000b22ac(*(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x10),0);
    iVar13 = 0;
    if (iVar9 != 0) {
      switch(*(undefined2 *)(*(int *)(*(int *)(param_1 + 0x3bc) + 0x38) + 0x18)) {
      case 0x13:
        puVar12 = &UNK_001400d4;
        break;
      case 0x14:
        puVar12 = &UNK_00140080;
        break;
      case 0x15:
        puVar12 = &UNK_0014002c;
        break;
      default:
        iVar13 = 0;
        goto LAB_00031fd4;
      case 0x1c:
        puVar12 = &UNK_0013ffd8;
        break;
      case 0x1d:
        puVar12 = &UNK_0013ff84;
        break;
      case 0x1e:
        puVar12 = &DAT_0013ff30;
      }
      iVar7 = FUN_00020e90(0x14);
      iVar13 = 0;
      if (iVar7 != 0) {
        FUN_000b3a5e(iVar7,puVar12);
        iVar13 = FUN_000b3bc0(&DAT_00140128,iVar7);
        FUN_00020f40(iVar7);
      }
LAB_00031fd4:
      iVar7 = *(int *)(*(int *)(param_1 + 0x3bc) + 0x44);
      if ((iVar7 == 0) || (iVar7 = FUN_000b22ac(iVar7,0), iVar7 == 0)) {
        uVar4 = 0;
      }
      else {
        iVar11 = FUN_00020e90(*(int *)(iVar7 + 4) + 0xab);
        if (iVar11 == 0) {
          FUN_00020f5e(iVar7);
          uVar4 = 0;
        }
        else {
          FUN_000b3a40(iVar11,iVar7);
          FUN_000b3b56(iVar11,
                       "{\"wi-fi_tech\":\"infra\",\"discovery\":{\"ssid\":\"test\"},\"cred\":{\"akm\":\"dpp\"}}"
                      );
          FUN_00020f5e(iVar7);
          uVar4 = FUN_000b3b86(iVar11,0,0x10);
        }
      }
      iVar7 = FUN_000b3b86(uVar4,0,0x11);
      uVar4 = 0;
      if (iVar7 != 0) {
        iVar11 = FUN_00020e90(*(int *)(iVar7 + 4) + 100);
        if (iVar11 == 0) {
          FUN_00020f5e(iVar7);
          uVar4 = 0;
        }
        else {
          FUN_000b3a5e(iVar11,&DAT_0013fc90);
          FUN_00031c50(iVar11,iVar7);
          FUN_00020f5e(iVar7);
          uVar4 = FUN_000b3b86(iVar11,0,0x10);
        }
      }
      iVar7 = FUN_000b3b86(uVar4,0,0x11);
      if (iVar7 == 0) {
        iVar11 = 0;
      }
      else if (iVar13 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = FUN_00020e90(*(int *)(iVar9 + 4) + 100 + *(int *)(iVar13 + 4) + *(int *)(iVar7 + 4)
                             );
        if (iVar11 != 0) {
          FUN_000b39f6(iVar11,0);
          FUN_00031c50(iVar11,iVar13);
          FUN_000b3a40(iVar11,iVar9);
          FUN_000b3aee(iVar11,2,1,0,*(undefined4 *)(iVar7 + 4));
          FUN_00031c50(iVar11,iVar7);
        }
      }
      FUN_00020f5e(iVar7);
      FUN_00020f5e(iVar9);
      FUN_00020f40(iVar13);
      uVar4 = FUN_000b3b86(iVar11,0,0x10);
      iVar13 = FUN_000b3b86(uVar4,0,0x10);
    }
    iVar7 = FUN_000b3bc0(puVar14,0);
    if ((iVar13 == 0) || (iVar7 == 0)) {
LAB_0003209a:
      iVar11 = 0;
      iVar9 = 0;
    }
    else {
      FUN_000208a8(1,"DPP: DPPAsymmetricKeyPackage",*(undefined4 *)(iVar13 + 8),
                   *(undefined4 *)(iVar13 + 4));
      iVar9 = *(int *)(iVar13 + 4) + 0x10;
      iVar11 = FUN_00020e90(iVar9);
      if (iVar11 == 0) goto LAB_0003209a;
      uVar5 = *(undefined4 *)(iVar13 + 8);
      uVar6 = *(undefined4 *)(iVar13 + 4);
      uVar15 = *(undefined4 *)(iVar1 + 4);
      uVar10 = *(undefined4 *)(iVar1 + 8);
      uVar4 = FUN_00020f7a(iVar11,iVar9);
      iVar9 = FUN_000b2ac8(uVar10,uVar15,uVar5,uVar6,0,0,0,uVar4);
      if (iVar9 < 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_00020e90(*(int *)(iVar7 + 4) + 100 + *(int *)(iVar11 + 4));
        if (iVar9 != 0) {
          FUN_000b3a5e(iVar9,&DAT_0013fc3c);
          FUN_00031c50(iVar9,iVar7);
          FUN_000b3aee(iVar9,2,0,0,*(undefined4 *)(iVar11 + 4));
          FUN_00031c50(iVar9,iVar11);
        }
      }
    }
    FUN_00020f5e(iVar13);
    FUN_00020f40(iVar11);
    FUN_00020f40(iVar7);
    if (((iVar2 != 0) && (iVar9 != 0)) &&
       (iVar13 = FUN_00020e90(*(int *)(iVar2 + 4) + 100 + *(int *)(iVar9 + 4)), iVar13 != 0)) {
      FUN_000b39f6(iVar13,3);
      FUN_000b3b36(iVar13,iVar2);
      FUN_000b3b16(iVar13,iVar9);
      uVar4 = FUN_000b3b86(iVar13,0,0x10);
      FUN_00031c6c(1,"DPP: DPPEnvelopedData",uVar4);
      goto LAB_00032100;
    }
  }
LAB_00032236:
  uVar4 = 0;
  FUN_00020f40(0);
LAB_00032100:
  FUN_00020f5e(iVar1);
  FUN_00020f5e(iVar2);
  FUN_00020f40(iVar9);
  return uVar4;
}
