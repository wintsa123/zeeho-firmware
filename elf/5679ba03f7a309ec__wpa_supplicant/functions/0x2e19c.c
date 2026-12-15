// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、Enrollee、FUN_0002cbb0、FUN_0002bcc8、FUN_0002dd78，使用字符串 "DPP: No configuration available for Enrollee(…"，并访问全局量 LAB_0002e1a8，根据条件分支处理。
// 名称：FUN_0002e19c
// 地址：0x2e19c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0002e19c(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined *puVar9;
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

  if (param_3 == 0) {
    if (param_2 == 0) {
      iVar10 = *(int *)(param_1 + 0x3b0);
LAB_0002e1a8:
      if (iVar10 != 0) goto LAB_0002e1be;
    }
    else {
      if (param_2 == 1) {
        iVar10 = *(int *)(param_1 + 0x3a8);
        goto LAB_0002e1a8;
      }
      if (param_2 != 2) {
        puVar9 = &DAT_000f6aa0;
        goto LAB_0002e1f0;
      }
    }
    puVar9 = (&PTR_s_sta_0010573a_0xf_000f89f8)[param_2];
LAB_0002e1f0:
    FUN_000204c8(2,"DPP: No configuration available for Enrollee(%s) - reject configuration request"
                 ,puVar9);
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
LAB_0002e1be:
  if (*(int *)(iVar10 + 0x28) == 7) {
    if (*(int *)(param_1 + 0x3bc) == 0) {
      pcVar7 = "DPP: No Configurator data available";
LAB_0002e1cc:
      FUN_000204c8(2,pcVar7);
      return (char *)0x0;
    }
    if ((param_4 == 0) && (*(int *)(param_1 + 0xabc) == 0)) {
      pcVar7 = "DPP: No certificate data available for dot1x configuration";
      goto LAB_0002e1cc;
    }
  }
  else {
    iVar11 = FUN_0002cbb0();
    if ((iVar11 == 0) && ((*(byte *)(param_1 + 8) < 2 || (*(int *)(param_1 + 0x3bc) == 0)))) {
      pcVar7 = (char *)FUN_0002bcc8(param_1 + 8,iVar10,1000);
      if (pcVar7 == (char *)0x0) {
        return (char *)0x0;
      }
      if ((*(int *)(param_1 + 0xa90) == 0) || (1 < *(int *)(iVar10 + 0x28) - 5U)) {
        uVar5 = FUN_0002dd78();
      }
      else {
        uVar5 = FUN_0002dd94();
      }
      FUN_000c85d4(pcVar7,"cred");
      FUN_000c8524(pcVar7,"akm",uVar5);
      FUN_000c861e(pcVar7);
      FUN_0002bd74(pcVar7,iVar10);
      FUN_000c85f4(pcVar7);
      FUN_000c85f4(pcVar7);
      FUN_000208e8(2,"DPP: Configuration Object (legacy)",*(undefined4 *)(pcVar7 + 8),
                   *(undefined4 *)(pcVar7 + 4));
      return pcVar7;
    }
  }
  if (*(int *)(param_1 + 0x3bc) == 0) {
    FUN_000204c8(3,"DPP: No configurator specified - cannot generate DPP config object");
    pcVar7 = (char *)0x0;
    iVar3 = 0;
    __s = (char *)0x0;
  }
  else {
    iVar11 = *(int *)(iVar10 + 0x28);
    iVar12 = *(int *)(*(int *)(param_1 + 0x3bc) + 0x38);
    if ((iVar11 - 5U < 2) && (*(byte *)(param_1 + 8) < 2)) {
      FUN_000204c8(2,
                   "DPP: Convert DPP+legacy credential to DPP-only for peer that does not support version 2"
                  );
      iVar11 = 1;
    }
    if (*(char **)(iVar10 + 0x34) == (char *)0x0) {
      iVar3 = 1000;
    }
    else {
      sVar2 = strlen(*(char **)(iVar10 + 0x34));
      iVar3 = sVar2 + 1000;
    }
    iVar3 = FUN_00020e90(iVar3 + (uint)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) << 3) / 3);
    if (iVar3 == 0) {
      pcVar7 = (char *)0x0;
      __s = (char *)0x0;
    }
    else {
      FUN_000c85d4(iVar3,0);
      FUN_000c85fa(iVar3,"groups");
      FUN_000c85d4(iVar3,0);
      iVar8 = *(int *)(iVar10 + 0x34);
      if (iVar8 == 0) {
        iVar8 = 0x10bf5a;
      }
      FUN_000c8524(iVar3,"groupId",iVar8);
      FUN_000c861e(iVar3);
      if (*(uint *)(iVar10 + 0x2c) < 3) {
        puVar9 = (&PTR_s_sta_0010573a_0xf_000f89f8)[*(uint *)(iVar10 + 0x2c)];
      }
      else {
        puVar9 = &DAT_000f6aa0;
      }
      FUN_000c8524(iVar3,"netRole",puVar9);
      FUN_000c85f4(iVar3);
      FUN_000c8618(iVar3);
      FUN_000c861e(iVar3);
      if ((*(int *)(param_1 + 0xe8) == 0) ||
         (iVar8 = FUN_0002d1e6(iVar3,"netAccessKey",*(int *)(param_1 + 0xe8),0,
                               *(undefined4 *)(param_1 + 0xc)), iVar8 < 0)) {
        pcVar7 = "DPP: Failed to build netAccessKey JWK";
LAB_0002de90:
        FUN_000204c8(2,pcVar7);
        pcVar7 = (char *)0x0;
      }
      else {
        if (*(int *)(iVar10 + 0x30) != 0) {
          iVar8 = FUN_00025068(*(int *)(iVar10 + 0x30),&local_60);
          if (iVar8 < 0) {
            pcVar7 = "DPP: Failed to generate expiry string";
            goto LAB_0002de90;
          }
          snprintf(acStack_48,0x1e,"%04u-%02u-%02uT%02u:%02u:%02uZ",local_4c,local_50,local_54,
                   local_58,local_5c,local_60);
          FUN_000c861e(iVar3);
          FUN_000c8524(iVar3,"expiry",acStack_48);
        }
        FUN_000c85f4(iVar3);
        FUN_000204c8(2,"DPP: dppCon: %s",*(undefined4 *)(iVar3 + 8));
        __s = (char *)FUN_0003488c(*(undefined4 *)(param_1 + 0x3bc),iVar3);
        pcVar7 = __s;
        if (__s != (char *)0x0) {
          iVar8 = FUN_0002ca94(iVar11);
          if (iVar8 == 0) {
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
          sVar2 = strlen(*(char **)(*(int *)(param_1 + 0x3bc) + 0x34));
          iVar8 = *(int *)(iVar12 + 0x10);
          sVar4 = strlen(__s);
          iVar8 = sVar2 + (uint)(iVar8 << 3) / 3 + 1000 + sVar4;
          if (bVar1) {
            iVar8 = iVar8 + 1000;
          }
          if (iVar11 == 7) {
            if (*(int *)(param_1 + 0xabc) != 0) {
              iVar8 = iVar8 + *(int *)(*(int *)(param_1 + 0xabc) + 4) * 2;
            }
            if (*(int *)(param_1 + 0xab8) != 0) {
              iVar8 = iVar8 + *(int *)(*(int *)(param_1 + 0xab8) + 4) * 2;
            }
            if (*(char **)(param_1 + 0xab4) != (char *)0x0) {
              sVar2 = strlen(*(char **)(param_1 + 0xab4));
              iVar8 = iVar8 + sVar2;
            }
            iVar8 = iVar8 + 1000;
          }
          pcVar7 = (char *)FUN_0002bcc8(param_1 + 8,iVar10,iVar8);
          if (pcVar7 == (char *)0x0) goto LAB_0002ddcc;
          if ((*(int *)(param_1 + 0xa90) == 0) || (1 < iVar11 - 5U)) {
            uVar5 = FUN_0002dd78(iVar11);
          }
          else {
            uVar5 = FUN_0002dd94();
          }
          FUN_000c85d4(pcVar7,"cred");
          FUN_000c8524(pcVar7,"akm",uVar5);
          FUN_000c861e(pcVar7);
          if (bVar1) {
            FUN_0002bd74(pcVar7,iVar10);
            FUN_000c861e(pcVar7);
          }
          if (iVar11 == 7) {
            FUN_000c85d4(pcVar7,"entCreds");
            iVar10 = *(int *)(param_1 + 0xabc);
            if (iVar10 == 0) goto LAB_0002ddcc;
            FUN_000c85a6(pcVar7,"certBag",*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 4));
            if (*(int *)(param_1 + 0xab8) != 0) {
              FUN_000c861e(pcVar7);
              FUN_000c85a6(pcVar7,"caCert",*(undefined4 *)(*(int *)(param_1 + 0xab8) + 8),
                           *(undefined4 *)(*(int *)(param_1 + 0xab8) + 4));
            }
            if (*(int *)(param_1 + 0xab4) != 0) {
              FUN_000c861e(pcVar7);
              FUN_000c8524(pcVar7,"trustedEapServerName",*(undefined4 *)(param_1 + 0xab4));
            }
            FUN_000c861e(pcVar7);
            FUN_000c85fa(pcVar7,"eapMethods");
            FUN_00021080(pcVar7,"%d",0xd);
            FUN_000c8618(pcVar7);
            FUN_000c85f4(pcVar7);
            FUN_000c861e(pcVar7);
          }
          FUN_0002bcb0(pcVar7,"\"signedConnector\":\"");
          FUN_0002bcb0(pcVar7,__s);
          FUN_0002bcb0(pcVar7,&DAT_000ecaaa);
          FUN_000c861e(pcVar7);
          iVar10 = FUN_0002d1e6(pcVar7,"csign",*(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x10),
                                *(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x34),iVar12);
          if (-1 < iVar10) {
            if ((1 < *(byte *)(param_1 + 8)) && (*(int *)(*(int *)(param_1 + 0x3bc) + 0x44) != 0)) {
              FUN_000c861e(pcVar7);
              iVar10 = FUN_0002d1e6(pcVar7,"ppKey",*(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x44)
                                    ,0,iVar12);
              if (iVar10 < 0) {
                pcVar6 = "DPP: Failed to build ppKey JWK";
                goto LAB_0002e0a8;
              }
            }
            FUN_000c85f4(pcVar7);
            FUN_000c85f4(pcVar7);
            FUN_000208e8(2,"DPP: Configuration Object",*(undefined4 *)(pcVar7 + 8),
                         *(undefined4 *)(pcVar7 + 4));
            goto LAB_0002e174;
          }
          pcVar6 = "DPP: Failed to build csign JWK";
LAB_0002e0a8:
          FUN_000204c8(2,pcVar6);
          goto LAB_0002ddcc;
        }
      }
      __s = pcVar7;
    }
  }
LAB_0002ddcc:
  FUN_000204c8(2,"DPP: Failed to build configuration object");
  FUN_00020f40(pcVar7);
  pcVar7 = (char *)0x0;
LAB_0002e174:
  free(__s);
  FUN_00020f40(iVar3);
  return pcVar7;
}
