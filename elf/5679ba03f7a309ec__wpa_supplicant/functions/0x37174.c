// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002beda、FUN_0002be7c、FUN_00020888、FUN_000204c8、FUN_000208cc，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB_000371b4，根据条件分支处理。
// 名称：FUN_00037174
// 地址：0x37174
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00037174(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  void *__s1;
  char *pcVar5;
  int iVar6;
  size_t __size;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  short local_50;
  short local_4e;
  ushort local_4c;
  undefined2 local_4a;
  ushort local_48;
  ushort local_46;
  ushort local_44;
  undefined2 local_42;
  undefined8 local_40;
  undefined4 local_38;
  int local_34;
  undefined4 uStack_30;
  int local_2c;

  local_40 = 0;
  if ((*(int *)(param_1 + 0x44) == 0) || (*(int *)(param_1 + 0x380) == 0)) {
LAB_000371b4:
    __size = 0;
    pvVar8 = (void *)0x0;
    iVar9 = 0;
    pvVar10 = (void *)0x0;
  }
  else {
    iVar1 = FUN_0002beda(param_3,param_4,0x1004,&local_48);
    if ((iVar1 == 0) || (local_48 < 0x10)) {
      pcVar5 = "Missing or invalid required Wrapped Data attribute";
LAB_000371ae:
      FUN_0002be7c(param_1,pcVar5);
      goto LAB_000371b4;
    }
    iVar11 = (iVar1 + -4) - param_3;
    FUN_00020888(1,"DPP: Wrapped Data",iVar1);
    pcVar5 = (char *)FUN_0002beda(param_3,iVar11,0x1016,&local_50);
    if ((pcVar5 == (char *)0x0) || (local_50 != 1)) {
      pcVar5 = "Peer did not include Transaction ID";
      goto LAB_000371ae;
    }
    if (*pcVar5 != *(char *)(param_1 + 0xa98)) {
      pcVar5 = "Transaction ID mismatch";
      goto LAB_000371ae;
    }
    pbVar2 = (byte *)FUN_0002beda(param_3,iVar11,0x1019,&local_4e);
    if ((pbVar2 == (byte *)0x0) || (local_4e == 0)) {
LAB_00037224:
      pcVar5 = "Missing or invalid Protocol Version attribute";
      goto LAB_000371ae;
    }
    if (*pbVar2 < 2) goto LAB_00037224;
    *(byte *)(param_1 + 8) = *pbVar2;
    FUN_000204c8(2,"DPP: Peer protocol version %u");
    pvVar8 = (void *)FUN_0002beda(param_3,iVar11,0x100d,&local_4c);
    if (pvVar8 == (void *)0x0) {
      FUN_0002be7c(param_1," Missing R-Connector attribute");
      __size = 0;
      pvVar8 = (void *)0x0;
      iVar9 = 0;
      pvVar10 = (void *)0x0;
    }
    else {
      FUN_000208cc(2,"DPP: R-Connector",pvVar8,local_4c);
      pvVar10 = (void *)FUN_0002beda(param_3,iVar11,0x1014,&local_44);
      if ((pvVar10 == (void *)0x0) || ((uint)local_44 != *(uint *)(*(int *)(param_1 + 0xc) + 0xc)))
      {
        pcVar5 = "Missing or invalid E-nonce";
        goto LAB_000371ae;
      }
      FUN_00020888(2,"DPP: E-nonce",pvVar10);
      memcpy((void *)(param_1 + 0x9e),pvVar10,(uint)local_44);
      iVar3 = FUN_0002beda(param_3,iVar11,0x1009,&local_4a);
      if (iVar3 == 0) {
        FUN_0002be7c(param_1,"Missing required Responder Protocol Key attribute");
        __size = 0;
        pvVar8 = (void *)0x0;
        iVar9 = 0;
        pvVar10 = (void *)0x0;
      }
      else {
        FUN_00020888(1,"DPP: Responder Protocol Key",iVar3,local_4a);
        uVar7 = (uint)local_4c;
        pvVar10 = malloc(uVar7 + 1);
        if (pvVar10 == (void *)0x0) goto LAB_000371b4;
        memcpy(pvVar10,pvVar8,uVar7);
        iVar6 = *(int *)(param_1 + 0x3bc);
        iVar9 = 0;
        *(undefined1 *)((int)pvVar10 + uVar7) = 0;
        iVar6 = FUN_00033484(&local_40,*(undefined4 *)(iVar6 + 0x10),pvVar10);
        if (iVar6 == 0) {
          iVar9 = FUN_000c7ee6((void *)local_40,local_40._4_4_);
          if (iVar9 == 0) {
            pcVar5 = "Invalid Connector payload";
          }
          else {
            piVar4 = (int *)FUN_000c8454(iVar9,"netAccessKey");
            if ((piVar4 != (int *)0x0) && (*piVar4 == 1)) {
              iVar3 = FUN_00034698(param_1,iVar3,local_4a,piVar4);
              if (-1 < iVar3) {
                uStack_30 = 6;
                local_38 = param_2;
                local_34 = param_3;
                local_2c = iVar11;
                FUN_00020888(2,"DDP: AES-SIV AD[0]",param_2);
                FUN_00020888(2,"DDP: AES-SIV AD[1]",local_34,local_2c);
                FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar1,local_48);
                __size = local_48 - 0x10;
                pvVar8 = malloc(__size);
                if (pvVar8 != (void *)0x0) {
                  iVar1 = FUN_000b2b8e(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                                       iVar1,(uint)local_48,2,&local_38,&uStack_30,pvVar8);
                  if (iVar1 < 0) {
                    pcVar5 = "AES-SIV decryption failed";
                  }
                  else {
                    FUN_00020888(2,"DPP: AES-SIV cleartext",pvVar8,__size);
                    iVar1 = FUN_0002bf12(pvVar8,__size);
                    if (iVar1 < 0) {
                      pcVar5 = "Invalid attribute in unwrapped data";
                    }
                    else {
                      __s1 = (void *)FUN_0002beda(pvVar8,__size,0x1022,&local_46);
                      if (((__s1 == (void *)0x0) ||
                          (uVar7 = (uint)local_46, uVar7 != *(uint *)(*(int *)(param_1 + 0xc) + 0xc)
                          )) || (iVar1 = memcmp(__s1,(void *)(param_1 + 0xbe),uVar7), iVar1 != 0)) {
                        pcVar5 = "Missing or invalid C-nonce";
                      }
                      else {
                        FUN_00020888(2,"DPP: C-nonce",__s1,uVar7);
                        iVar1 = FUN_0002beda(pvVar8,__size,0x101c,&local_42);
                        if (iVar1 == 0) {
                          pcVar5 = "Missing Connection Status attribute";
                        }
                        else {
                          FUN_000208cc(2,"DPP: connStatus",iVar1,local_42);
                          iVar1 = FUN_000c7ee6(iVar1,local_42);
                          if (iVar1 != 0) {
                            iVar11 = FUN_00036ff8(param_1);
                            if (iVar11 != 0) {
                              *(undefined1 *)(param_1 + 0x398) = 1;
                            }
                            goto LAB_00037460;
                          }
                          pcVar5 = "Could not parse connStatus";
                        }
                      }
                    }
                  }
                  FUN_0002be7c(param_1,pcVar5);
                }
                goto LAB_000371bc;
              }
              goto LAB_0003730a;
            }
            pcVar5 = "No netAccessKey object found";
          }
          FUN_0002be7c(param_1,pcVar5);
        }
        else {
          FUN_0002be7c(param_1,"Invalid R-Connector");
        }
LAB_0003730a:
        __size = 0;
        pvVar8 = (void *)0x0;
      }
    }
  }
LAB_000371bc:
  iVar1 = 0;
  FUN_00020f40(0);
  iVar11 = 0;
LAB_00037460:
  FUN_000c7ebc(iVar9);
  FUN_000c7ebc(iVar1);
  FUN_000202fa(pvVar8,__size);
  free((void *)local_40);
  free(pvVar10);
  return iVar11;
}
