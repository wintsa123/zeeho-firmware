// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00077f5c、FUN_000337d8、strlen、FUN_00033848，使用字符串 "DPP: Build configuration request"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_0005c4dc
// 地址：0x5c4dc
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005c4dc(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  FUN_000337a0(2,"DPP: Build configuration request");
  iVar6 = param_1 + 0x9e;
  uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
  iVar1 = FUN_00077f5c(iVar6,uVar5);
  if (iVar1 == 0) {
    FUN_000337d8(2,"DPP: E-nonce",iVar6,uVar5);
    sVar2 = strlen(param_2);
    iVar4 = uVar5 + sVar2;
    FUN_00033848(2,"DPP: configRequest JSON",param_2,sVar2);
    iVar1 = FUN_00033cfc(iVar4 + 8);
    if (DAT_000d02f4 == 6) {
      iVar4 = iVar4 + 0x21;
    }
    else {
      iVar4 = iVar4 + 0x1c;
    }
    iVar4 = FUN_00033cfc(iVar4);
    if ((iVar1 == 0) || (iVar4 == 0)) goto LAB_0005c50e;
    if (DAT_000d02f4 == 0x33) {
      FUN_000337a0(3,"DPP: TESTING - no E-nonce");
    }
    else {
      if (DAT_000d02f4 == 0x53) {
        FUN_000337a0(3,"DPP: TESTING - invalid E-nonce");
        uVar5 = uVar5 - 1;
        FUN_0005b8f6(iVar1,0x1014);
      }
      else {
        if (DAT_000d02f4 == 0x35) {
          FUN_000337a0(3,"DPP: TESTING - no Wrapped Data");
          goto LAB_0005c640;
        }
        FUN_0005b8f6(iVar1,0x1014);
      }
      FUN_0005b8f6(iVar1,uVar5 & 0xffff);
      FUN_0005b96a(iVar1,iVar6,uVar5);
    }
    if (DAT_000d02f4 == 0x34) {
      FUN_000337a0(3,"DPP: TESTING - no configAttrib");
    }
    else {
      FUN_0005b8f6(iVar1,0x100e);
      FUN_0005b8f6(iVar1,sVar2 & 0xffff);
      FUN_0005b96a(iVar1,param_2,sVar2);
    }
    FUN_0005b8f6(iVar4,0x1004);
    FUN_0005b8f6(iVar4,*(int *)(iVar1 + 4) + 0x10U & 0xffff);
    uVar3 = FUN_00033de6(iVar4,*(int *)(iVar1 + 4) + 0x10);
    FUN_0005b934(2,"DPP: AES-SIV cleartext",iVar1);
    iVar6 = FUN_00076b64(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                         *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),0,0,0,uVar3);
    if (-1 < iVar6) {
      FUN_000337d8(2,"DPP: AES-SIV ciphertext",uVar3,*(int *)(iVar1 + 4) + 0x10);
      if (DAT_000d02f4 == 6) {
        FUN_000337a0(3,"DPP: TESTING - attr after Wrapped Data");
        FUN_0005c0e0(iVar4,0);
      }
LAB_0005c640:
      FUN_0005b934(2,"DPP: Configuration Request frame attributes",iVar4);
      FUN_00033dac(iVar1);
      iVar1 = FUN_000819a2(0,*(int *)(iVar4 + 4) + 0xc);
      if (iVar1 == 0) {
        FUN_00033dac(iVar4);
        return 0;
      }
      FUN_0005c472();
      FUN_0005c4c4(iVar1,iVar4);
      FUN_00033dac(iVar4);
      FUN_0005b934(1,"DPP: GAS Config Request",iVar1);
      return iVar1;
    }
  }
  else {
    FUN_000337a0(5,"DPP: Failed to generate E-nonce");
    iVar4 = 0;
    iVar1 = 0;
  }
LAB_0005c50e:
  FUN_00033dac(iVar1);
  FUN_00033dac(iVar4);
  FUN_000337a0(2,"DPP: No configuration request data available");
  return 0;
}
