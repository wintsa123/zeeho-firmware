// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000cdecc、FUN_000cdf02、FUN_000204c8、FUN_0001eb52、FUN_00020a34，使用字符串 "Interworking: Considering BSS %02x:%02x:%02x:…"，并访问全局量 LAB_00065320，按多分支选择处理路径。
// 名称：FUN_00065210
// 地址：0x65210
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00065210(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  void *pvVar15;
  size_t *psVar16;
  ushort uVar17;
  size_t __size;
  bool bVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  ushort local_92;
  int local_90;
  char acStack_8c [104];

  local_90 = 0;
  if (*(int *)(*(int *)(param_1 + 0xcc) + 0xc) == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_000cdecc(param_1,param_2 + 0x20);
  if (iVar1 == 0) {
    pvVar15 = (void *)(param_2 + 0x2c);
    iVar1 = FUN_000cdf02(param_1,pvVar15,*(undefined4 *)(param_2 + 0x4c));
    if (iVar1 == 0) {
      FUN_000204c8(2,"Interworking: Considering BSS %02x:%02x:%02x:%02x:%02x:%02x for connection",
                   *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                   *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                   *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
      iVar1 = FUN_0001eb52(param_2,0x30);
      if (iVar1 == 0) {
        FUN_00020a34(param_1,2,"Interworking: Network does not use RSN");
        return 0xffffffff;
      }
      iVar1 = FUN_00064f2a(param_1,param_2,0,&local_90);
      if ((iVar1 == 0) ||
         (FUN_00020a34(param_1,2,
                       "Interworking: Highest roaming consortium matching credential priority %d sp_priority %d"
                       ,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x358)), local_90 != 0)
         ) {
        piVar13 = &local_90;
      }
      else {
        piVar13 = (int *)0x0;
      }
      iVar2 = FUN_00065082(param_1,param_2,0,piVar13);
      if (iVar2 == 0) {
        if (iVar1 != 0) goto LAB_00065320;
        FUN_00020a34(param_1,2,
                     "Interworking: No full credential matches - consider options without BW(etc.) limits"
                    );
        iVar1 = FUN_00064f2a(param_1,param_2,1,piVar13);
        if (((iVar1 != 0) &&
            (FUN_00020a34(param_1,2,
                          "Interworking: Highest roaming consortium matching credential priority %d sp_priority %d (ignore BW)"
                          ,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x358)),
            piVar13 != (int *)0x0)) && (*piVar13 == 0)) {
          piVar13 = (int *)0x0;
        }
        iVar2 = FUN_00065082(param_1,param_2,1,piVar13);
        if (iVar2 == 0) {
          uVar10 = *(undefined1 *)(param_2 + 0x20);
          uVar19 = *(undefined1 *)(param_2 + 0x21);
          uVar20 = *(undefined1 *)(param_2 + 0x22);
          uVar21 = *(undefined1 *)(param_2 + 0x23);
          uVar22 = *(undefined1 *)(param_2 + 0x24);
          uVar23 = *(undefined1 *)(param_2 + 0x25);
          if (iVar1 != 0) goto LAB_00065320;
          pcVar8 = "Interworking: No matching credentials found for %02x:%02x:%02x:%02x:%02x:%02x";
          goto LAB_0006525e;
        }
        uVar11 = *(undefined4 *)(iVar2 + 0x358);
        pcVar8 =
        "Interworking: Highest NAI Realm list matching credential priority %d sp_priority %d (ignore BW)"
        ;
        uVar12 = *(undefined4 *)(iVar2 + 0xc);
      }
      else {
        uVar11 = *(undefined4 *)(iVar2 + 0x358);
        pcVar8 =
        "Interworking: Highest NAI Realm list matching credential priority %d sp_priority %d";
        uVar12 = *(undefined4 *)(iVar2 + 0xc);
      }
      FUN_00020a34(param_1,2,pcVar8,uVar12,uVar11);
      if ((iVar1 != 0) && (iVar3 = FUN_00064292(iVar1,iVar2), -1 < iVar3)) {
LAB_00065320:
        FUN_00020a34(param_1,2,
                     "Interworking: Connect with %02x:%02x:%02x:%02x:%02x:%02x based on roaming consortium match"
                     ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                     *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                     *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
        iVar2 = FUN_00063aa4(param_1,iVar1,param_2);
        if (iVar2 != 0) {
          FUN_00020a34(param_1,3,"INTERWORKING-ALREADY-CONNECTED %02x:%02x:%02x:%02x:%02x:%02x",
                       *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                       *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                       *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
          return *(undefined4 *)(*(int *)(param_1 + 0xf4) + 8);
        }
        FUN_00063afc(param_1,iVar1,param_2);
        iVar2 = FUN_0001c904(*(undefined4 *)(param_1 + 0xcc));
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        *(int *)(iVar2 + 0x2e0) = iVar1;
        FUN_0001e032(param_1,iVar2);
        FUN_0001c97e(iVar2);
        iVar3 = *(int *)(param_2 + 0x4c);
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(iVar2 + 0x2c0) = 1;
        pvVar4 = (void *)FUN_000252ba(iVar3 + 1);
        *(void **)(iVar2 + 0x10) = pvVar4;
        if (pvVar4 != (void *)0x0) {
          memcpy(pvVar4,pvVar15,*(size_t *)(param_2 + 0x4c));
          *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 0x4c);
          iVar3 = FUN_000639a0(param_1,iVar2);
          if (-1 < iVar3) {
            iVar5 = FUN_0001eb52(param_2,0x6f);
            iVar3 = 0;
            if (*(int *)(param_2 + 0x80) != 0) {
              iVar3 = *(int *)(*(int *)(param_2 + 0x80) + 0x10);
            }
            uVar14 = 0;
            pvVar15 = (void *)(iVar1 + 0x84);
            psVar16 = (size_t *)(iVar1 + 0x2a0);
            while( true ) {
              if (((iVar5 == 0) && (iVar3 == 0)) || (*(uint *)(iVar1 + 0x330) <= uVar14))
              goto LAB_00065458;
              __size = *psVar16;
              iVar6 = FUN_000641c0(iVar5,iVar3,pvVar15,__size);
              if (iVar6 != 0) break;
              uVar14 = uVar14 + 1;
              pvVar15 = (void *)((int)pvVar15 + 0xf);
              psVar16 = psVar16 + 1;
            }
            pvVar4 = malloc(__size);
            *(void **)(iVar2 + 0x34c) = pvVar4;
            if (pvVar4 != (void *)0x0) {
              memcpy(pvVar4,pvVar15,__size);
              *(size_t *)(iVar2 + 0x350) = __size;
LAB_00065458:
              piVar13 = *(int **)(iVar1 + 0x334);
              if (piVar13 == (int *)0x0) {
                FUN_00020a34(param_1,2,
                             "Interworking: No EAP method set for credential using roaming consortium"
                            );
              }
              else {
                bVar18 = false;
                if (*piVar13 == 0) {
                  bVar18 = piVar13[1] == 0x15;
                }
                iVar1 = FUN_00063b8c(iVar2,iVar1,bVar18);
                if (-1 < iVar1) {
                  *(int *)(param_1 + 0x14c) = iVar2;
                  FUN_0001c68a(*(undefined4 *)(param_1 + 0xcc));
                  if (param_3 == 0) {
                    FUN_00063f1c(param_1);
                  }
                  return *(undefined4 *)(iVar2 + 8);
                }
              }
            }
          }
        }
        FUN_0001e05c(param_1,iVar2);
        FUN_0001c94a(*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(iVar2 + 8));
        return 0xffffffff;
      }
      uVar11 = 0;
      if (*(int *)(param_2 + 0x80) != 0) {
        uVar11 = *(undefined4 *)(*(int *)(param_2 + 0x80) + 0x18);
      }
      iVar1 = FUN_000649d8(uVar11,&local_92);
      if (iVar1 != 0) {
        uVar17 = 0;
        do {
          if (local_92 <= uVar17) {
            FUN_00020a34(param_1,2,
                         "Interworking: No matching credentials and EAP method found for %02x:%02x:%02x:%02x:%02x:%02x"
                         ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                         *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                         *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
LAB_0006560c:
            FUN_0006434a(iVar1,local_92);
            return 0xffffffff;
          }
          iVar5 = iVar1 + (uint)uVar17 * 0x10;
          iVar3 = FUN_000642d8(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar2 + 0x14));
          if ((iVar3 != 0) &&
             (pcVar8 = (char *)FUN_00064022(param_1,iVar2,iVar5), pcVar8 != (char *)0x0)) {
            FUN_00020a34(param_1,2,"Interworking: Connect with %02x:%02x:%02x:%02x:%02x:%02x",
                         *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                         *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                         *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
            iVar3 = FUN_00063aa4(param_1,iVar2,param_2);
            if (iVar3 != 0) {
              FUN_00020a34(param_1,3,"INTERWORKING-ALREADY-CONNECTED %02x:%02x:%02x:%02x:%02x:%02x",
                           *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                           *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                           *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
              FUN_0006434a(iVar1,local_92);
              return 0;
            }
            FUN_00063afc(param_1,iVar2,param_2);
            iVar3 = FUN_0001c904(*(undefined4 *)(param_1 + 0xcc));
            if (iVar3 != 0) {
              *(int *)(iVar3 + 0x2e0) = iVar2;
              FUN_0001e032(param_1,iVar3);
              FUN_0001c97e(iVar3);
              iVar5 = *(int *)(param_2 + 0x4c);
              *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
              *(undefined4 *)(iVar3 + 0x2c0) = 1;
              pvVar4 = (void *)FUN_000252ba(iVar5 + 1);
              *(void **)(iVar3 + 0x10) = pvVar4;
              if (pvVar4 != (void *)0x0) {
                memcpy(pvVar4,pvVar15,*(size_t *)(param_2 + 0x4c));
                *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_2 + 0x4c);
                iVar5 = FUN_000639a0(param_1,iVar3);
                if (-1 < iVar5) {
                  uVar11 = FUN_0008577c(0,*pcVar8);
                  iVar5 = FUN_0001c9da(iVar3,"eap",uVar11,0);
                  if (-1 < iVar5) {
                    cVar7 = *pcVar8;
                    if ((cVar7 == '\x19') || (cVar7 == '+')) {
                      iVar5 = FUN_0001c9da(iVar3,"phase1","\"fast_provisioning=2\"",0);
                      if ((-1 < iVar5) &&
                         (iVar5 = FUN_0001c9da(iVar3,"pac_file","\"blob://pac_interworking\"",0),
                         -1 < iVar5)) {
                        cVar7 = pcVar8[1];
                        if (cVar7 == '\0') {
                          cVar7 = '\x1a';
                        }
                        iVar5 = FUN_0008577c(0,cVar7);
                        if (iVar5 != 0) {
                          pcVar9 = "\"auth=%s\"";
LAB_000656a0:
                          snprintf(acStack_8c,100,pcVar9,iVar5);
                          pcVar9 = acStack_8c;
                          goto LAB_000656c4;
                        }
                      }
                    }
                    else if (cVar7 == '\x15') {
                      if (pcVar8[1] == '\0') {
                        switch(*(undefined4 *)(pcVar8 + 4)) {
                        case 1:
                          pcVar9 = "\"auth=PAP\"";
                          break;
                        case 2:
                          pcVar9 = "\"auth=CHAP\"";
                          break;
                        case 3:
                          pcVar9 = "\"auth=MSCHAP\"";
                          break;
                        default:
                          pcVar9 = "\"auth=MSCHAPV2\"";
                        }
LAB_000656c4:
                        iVar5 = FUN_0001c9da(iVar3,"phase2",pcVar9,0);
                        if (-1 < iVar5) goto LAB_000656d0;
                      }
                      else {
                        iVar5 = FUN_0008577c(0);
                        if (iVar5 != 0) {
                          pcVar9 = "\"autheap=%s\"";
                          goto LAB_000656a0;
                        }
                      }
                    }
                    else {
LAB_000656d0:
                      iVar2 = FUN_00063b8c(iVar3,iVar2,*pcVar8 == '\x15');
                      if (-1 < iVar2) {
                        FUN_0006434a(iVar1,local_92);
                        *(int *)(param_1 + 0x14c) = iVar3;
                        FUN_0001c68a(*(undefined4 *)(param_1 + 0xcc));
                        if (param_3 == 0) {
                          FUN_00063f1c(param_1);
                        }
                        return *(undefined4 *)(iVar3 + 8);
                      }
                    }
                  }
                }
              }
              FUN_0001e05c(param_1,iVar3);
              FUN_0001c94a(*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(iVar3 + 8));
            }
            goto LAB_0006560c;
          }
          uVar17 = uVar17 + 1;
        } while( true );
      }
      uVar23 = *(undefined1 *)(param_2 + 0x25);
      pcVar8 = "Interworking: Could not parse NAI Realm list from %02x:%02x:%02x:%02x:%02x:%02x";
      uVar22 = *(undefined1 *)(param_2 + 0x24);
      uVar21 = *(undefined1 *)(param_2 + 0x23);
      uVar20 = *(undefined1 *)(param_2 + 0x22);
      uVar19 = *(undefined1 *)(param_2 + 0x21);
      uVar10 = *(undefined1 *)(param_2 + 0x20);
      goto LAB_0006525e;
    }
  }
  uVar23 = *(undefined1 *)(param_2 + 0x25);
  pcVar8 = "Interworking: Reject connection to disallowed BSS %02x:%02x:%02x:%02x:%02x:%02x";
  uVar22 = *(undefined1 *)(param_2 + 0x24);
  uVar21 = *(undefined1 *)(param_2 + 0x23);
  uVar20 = *(undefined1 *)(param_2 + 0x22);
  uVar19 = *(undefined1 *)(param_2 + 0x21);
  uVar10 = *(undefined1 *)(param_2 + 0x20);
LAB_0006525e:
  FUN_00020a34(param_1,2,pcVar8,uVar10,uVar19,uVar20,uVar21,uVar22,uVar23);
  return 0xffffffff;
}
