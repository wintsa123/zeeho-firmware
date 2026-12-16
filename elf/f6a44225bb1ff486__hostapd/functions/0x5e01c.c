// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000337a0、strlen、FUN_00033e54、Enrollee、FUN_0005c9a8，使用字符串 "DPP: Testing - Config Object override"，并访问全局量 LAB_0005e054，根据条件分支处理。
// 名称：FUN_0005e01c
// 地址：0x5e01c
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_0005e01c(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  undefined4 uVar4;
  size_t sVar5;
  char *pcVar6;
  undefined *puVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  char acStack_48 [48];

  if (*(int *)(param_1 + 0xac8) != 0) {
    if (param_3 == 0) {
      FUN_000337a0(2,"DPP: Testing - Config Object override");
      pcVar9 = *(char **)(param_1 + 0xac8);
      sVar5 = strlen(pcVar9);
      pcVar9 = (char *)FUN_00033e54(pcVar9,sVar5);
      return pcVar9;
    }
    return (char *)0x0;
  }
  if (param_3 == 0) {
    if (param_2 == 0) {
      iVar10 = *(int *)(param_1 + 0x3b0);
LAB_0005e054:
      if (iVar10 != 0) goto LAB_0005e06c;
    }
    else {
      if (param_2 == 1) {
        iVar10 = *(int *)(param_1 + 0x3a8);
        goto LAB_0005e054;
      }
      if (param_2 != 2) {
        puVar7 = &DAT_0009d143;
        goto LAB_0005e098;
      }
    }
    puVar7 = (&PTR_s_sta_00086490_8_000aa984)[param_2];
LAB_0005e098:
    FUN_000337a0(2,"DPP: No configuration available for Enrollee(%s) - reject configuration request"
                 ,puVar7);
    return (char *)0x0;
  }
  if (param_2 == 0) {
    iVar10 = *(int *)(param_1 + 0x3b4);
  }
  else {
    if (param_2 != 1) {
      return (char *)0x0;
    }
    iVar10 = *(int *)(param_1 + 0x3ac);
  }
  if (iVar10 == 0) {
    return (char *)0x0;
  }
LAB_0005e06c:
  if (*(int *)(iVar10 + 0x28) == 7) {
    if (*(int *)(param_1 + 0x3bc) == 0) {
      pcVar9 = "DPP: No Configurator data available";
LAB_0005e07a:
      FUN_000337a0(2,pcVar9);
      return (char *)0x0;
    }
    if ((param_4 == 0) && (*(int *)(param_1 + 0xabc) == 0)) {
      pcVar9 = "DPP: No certificate data available for dot1x configuration";
      goto LAB_0005e07a;
    }
  }
  else {
    iVar11 = FUN_0005c9a8();
    if ((iVar11 == 0) && ((*(byte *)(param_1 + 8) < 2 || (*(int *)(param_1 + 0x3bc) == 0)))) {
      pcVar9 = (char *)FUN_0005b9a4(param_1,iVar10,1000);
      if (pcVar9 == (char *)0x0) {
        return (char *)0x0;
      }
      if ((*(int *)(param_1 + 0xa90) == 0) || (1 < *(int *)(iVar10 + 0x28) - 5U)) {
        uVar4 = FUN_0005dbac();
      }
      else {
        uVar4 = FUN_0005dbc8();
      }
      FUN_00078ef0(pcVar9,&DAT_000a9727);
      FUN_00078e40(pcVar9,"akm",uVar4);
      FUN_00078f3a(pcVar9);
      FUN_0005ba88(pcVar9,iVar10);
      FUN_00078f10(pcVar9);
      FUN_00078f10(pcVar9);
      FUN_00033856(2,"DPP: Configuration Object (legacy)",*(undefined4 *)(pcVar9 + 8),
                   *(undefined4 *)(pcVar9 + 4));
      return pcVar9;
    }
  }
  if (*(int *)(param_1 + 0x3bc) == 0) {
    FUN_000337a0(3,"DPP: No configurator specified - cannot generate DPP config object");
    pcVar9 = (char *)0x0;
    iVar8 = 0;
    __s = (char *)0x0;
  }
  else {
    iVar11 = *(int *)(iVar10 + 0x28);
    iVar12 = *(int *)(*(int *)(param_1 + 0x3bc) + 0x38);
    if ((iVar11 - 5U < 2) && (*(byte *)(param_1 + 8) < 2)) {
      FUN_000337a0(2,
                   "DPP: Convert DPP+legacy credential to DPP-only for peer that does not support version 2"
                  );
      iVar11 = 1;
    }
    if (*(char **)(param_1 + 0xad0) == (char *)0x0) {
      iVar8 = 1000;
    }
    else {
      sVar5 = strlen(*(char **)(param_1 + 0xad0));
      iVar8 = sVar5 + 1000;
    }
    if (*(char **)(iVar10 + 0x34) != (char *)0x0) {
      sVar5 = strlen(*(char **)(iVar10 + 0x34));
      iVar8 = iVar8 + sVar5;
    }
    iVar8 = FUN_00033cfc(iVar8 + (uint)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) << 3) / 3);
    if (iVar8 == 0) {
      pcVar9 = (char *)0x0;
      __s = (char *)0x0;
    }
    else {
      if (*(int *)(param_1 + 0xad0) == 0) {
        FUN_00078ef0(iVar8,0);
        FUN_00078f16(iVar8,"groups");
        FUN_00078ef0(iVar8,0);
        puVar7 = *(undefined **)(iVar10 + 0x34);
        if (puVar7 == (undefined *)0x0) {
          puVar7 = &DAT_000a98ac;
        }
        FUN_00078e40(iVar8,"groupId",puVar7);
        FUN_00078f3a(iVar8);
        if (*(uint *)(iVar10 + 0x2c) < 3) {
          puVar7 = (&PTR_s_sta_00086490_8_000aa984)[*(uint *)(iVar10 + 0x2c)];
        }
        else {
          puVar7 = &DAT_0009d143;
        }
        FUN_00078e40(iVar8,"netRole",puVar7);
        FUN_00078f10(iVar8);
        FUN_00078f34(iVar8);
LAB_0005dc98:
        FUN_00078f3a(iVar8);
      }
      else {
        FUN_0005b8e8(iVar8,0x7b);
        if (*(int *)(param_1 + 0xad0) != 0) {
          FUN_000337a0(2,"DPP: TESTING - groups override: \'%s\'");
          FUN_0005b98c(iVar8,"\"groups\":");
          FUN_0005b98c(iVar8,*(undefined4 *)(param_1 + 0xad0));
          goto LAB_0005dc98;
        }
      }
      if ((*(int *)(param_1 + 0xe8) == 0) ||
         (iVar2 = FUN_0005d006(iVar8,"netAccessKey",*(int *)(param_1 + 0xe8),0,
                               *(undefined4 *)(param_1 + 0xc)), iVar2 < 0)) {
        pcVar9 = "DPP: Failed to build netAccessKey JWK";
LAB_0005dca8:
        FUN_000337a0(2,pcVar9);
        pcVar9 = (char *)0x0;
      }
      else {
        if (*(int *)(iVar10 + 0x30) != 0) {
          iVar2 = FUN_00034084(*(int *)(iVar10 + 0x30),&local_60);
          if (iVar2 < 0) {
            pcVar9 = "DPP: Failed to generate expiry string";
            goto LAB_0005dca8;
          }
          snprintf(acStack_48,0x1e,"%04u-%02u-%02uT%02u:%02u:%02uZ",local_4c,local_50,local_54,
                   local_58,local_5c,local_60);
          FUN_00078f3a(iVar8);
          FUN_00078e40(iVar8,"expiry",acStack_48);
        }
        FUN_00078f10(iVar8);
        FUN_000337a0(2,"DPP: dppCon: %s",*(undefined4 *)(iVar8 + 8));
        __s = (char *)FUN_0006501c(*(undefined4 *)(param_1 + 0x3bc),iVar8);
        pcVar9 = __s;
        if (__s != (char *)0x0) {
          iVar2 = FUN_0005c88c(iVar11);
          if (iVar2 == 0) {
            if (iVar11 - 3U < 4) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
          }
          else {
            bVar1 = true;
          }
          sVar5 = strlen(*(char **)(*(int *)(param_1 + 0x3bc) + 0x34));
          iVar2 = *(int *)(iVar12 + 0x10);
          sVar3 = strlen(__s);
          iVar2 = sVar5 + (uint)(iVar2 << 3) / 3 + 1000 + sVar3;
          if (bVar1) {
            iVar2 = iVar2 + 1000;
          }
          if (iVar11 == 7) {
            if (*(int *)(param_1 + 0xabc) != 0) {
              iVar2 = iVar2 + *(int *)(*(int *)(param_1 + 0xabc) + 4) * 2;
            }
            if (*(int *)(param_1 + 0xab8) != 0) {
              iVar2 = iVar2 + *(int *)(*(int *)(param_1 + 0xab8) + 4) * 2;
            }
            if (*(char **)(param_1 + 0xab4) != (char *)0x0) {
              sVar5 = strlen(*(char **)(param_1 + 0xab4));
              iVar2 = iVar2 + sVar5;
            }
            iVar2 = iVar2 + 1000;
          }
          pcVar9 = (char *)FUN_0005b9a4(param_1,iVar10,iVar2);
          if (pcVar9 == (char *)0x0) goto LAB_0005dc00;
          if ((*(int *)(param_1 + 0xa90) == 0) || (1 < iVar11 - 5U)) {
            uVar4 = FUN_0005dbac(iVar11);
          }
          else {
            uVar4 = FUN_0005dbc8();
          }
          FUN_00078ef0(pcVar9,&DAT_000a9727);
          FUN_00078e40(pcVar9,"akm",uVar4);
          FUN_00078f3a(pcVar9);
          if (bVar1) {
            FUN_0005ba88(pcVar9,iVar10);
            FUN_00078f3a(pcVar9);
          }
          if (iVar11 == 7) {
            FUN_00078ef0(pcVar9,"entCreds");
            iVar10 = *(int *)(param_1 + 0xabc);
            if (iVar10 == 0) goto LAB_0005dc00;
            FUN_00078ec2(pcVar9,"certBag",*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 4));
            if (*(int *)(param_1 + 0xab8) != 0) {
              FUN_00078f3a(pcVar9);
              FUN_00078ec2(pcVar9,"caCert",*(undefined4 *)(*(int *)(param_1 + 0xab8) + 8),
                           *(undefined4 *)(*(int *)(param_1 + 0xab8) + 4));
            }
            if (*(int *)(param_1 + 0xab4) != 0) {
              FUN_00078f3a(pcVar9);
              FUN_00078e40(pcVar9,"trustedEapServerName",*(undefined4 *)(param_1 + 0xab4));
            }
            FUN_00078f3a(pcVar9);
            FUN_00078f16(pcVar9,"eapMethods");
            FUN_00033eec(pcVar9,"%d",0xd);
            FUN_00078f34(pcVar9);
            FUN_00078f10(pcVar9);
            FUN_00078f3a(pcVar9);
          }
          FUN_0005b98c(pcVar9,"\"signedConnector\":\"");
          FUN_0005b98c(pcVar9,__s);
          FUN_0005b98c(pcVar9,"\"");
          FUN_00078f3a(pcVar9);
          iVar10 = FUN_0005d006(pcVar9,"csign",*(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x10),
                                *(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x34),iVar12);
          if (-1 < iVar10) {
            if ((1 < *(byte *)(param_1 + 8)) && (*(int *)(*(int *)(param_1 + 0x3bc) + 0x44) != 0)) {
              FUN_00078f3a(pcVar9);
              iVar10 = FUN_0005d006(pcVar9,"ppKey",*(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x44)
                                    ,0,iVar12);
              if (iVar10 < 0) {
                pcVar6 = "DPP: Failed to build ppKey JWK";
                goto LAB_0005df58;
              }
            }
            FUN_00078f10(pcVar9);
            FUN_00078f10(pcVar9);
            FUN_00033856(2,"DPP: Configuration Object",*(undefined4 *)(pcVar9 + 8),
                         *(undefined4 *)(pcVar9 + 4));
            goto LAB_0005dfb4;
          }
          pcVar6 = "DPP: Failed to build csign JWK";
LAB_0005df58:
          FUN_000337a0(2,pcVar6);
          goto LAB_0005dc00;
        }
      }
      __s = pcVar9;
    }
  }
LAB_0005dc00:
  FUN_000337a0(2,"DPP: Failed to build configuration object");
  FUN_00033dac(pcVar9);
  pcVar9 = (char *)0x0;
LAB_0005dfb4:
  free(__s);
  FUN_00033dac(iVar8);
  return pcVar9;
}
