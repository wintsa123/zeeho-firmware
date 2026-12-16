// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020888、FUN_000252ba、FUN_000c5e88、memcmp，使用字符串 "Initial"，并访问全局量 LAB_000c6114，根据条件分支处理。
// 名称：FUN_000c5f28
// 地址：0xc5f28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000c5f28(undefined4 *param_1,undefined1 *param_2,byte *param_3,byte *param_4,char param_5,
            char *param_6,uint param_7,int param_8)

{
  char cVar1;
  undefined2 uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  char *pcVar31;
  undefined4 *puVar32;
  short sVar33;
  char *pcVar34;
  char *pcVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  short local_2a [3];

  if (((param_1 != (undefined4 *)0x0) && (1 < param_7)) && (param_5 != '\t')) {
    cVar1 = *param_6;
    bVar3 = param_6[1];
    uVar36 = (uint)bVar3;
    if (cVar1 == '\n') {
      pcVar12 = "Initial";
    }
    else {
      if (cVar1 != '\f') {
        return 0xffffffff;
      }
      pcVar12 = "Comeback";
    }
    uVar5 = (uint)param_4[5];
    uVar6 = (uint)param_4[4];
    uVar7 = (uint)param_4[3];
    uVar8 = (uint)param_4[2];
    uVar9 = (uint)param_4[1];
    uVar14 = (uint)*param_4;
    uVar15 = (uint)param_3[5];
    uVar16 = (uint)param_3[4];
    uVar17 = (uint)param_3[3];
    uVar18 = (uint)param_3[2];
    uVar19 = (uint)param_3[1];
    uVar20 = (uint)*param_3;
    uVar21 = (uint)(byte)param_2[5];
    uVar22 = (uint)(byte)param_2[4];
    uVar23 = (uint)(byte)param_2[3];
    uVar24 = (uint)(byte)param_2[2];
    uVar25 = (uint)(byte)param_2[1];
    iVar28 = param_8;
    uVar29 = uVar36;
    uVar37 = param_7;
    FUN_000204c8(2,
                 "GAS: Received GAS %s Request frame DA=%02x:%02x:%02x:%02x:%02x:%02x SA=%02x:%02x:%02x:%02x:%02x:%02x BSSID=%02x:%02x:%02x:%02x:%02x:%02x freq=%d dialog_token=%u len=%u"
                 ,pcVar12,*param_2,uVar25,uVar24,uVar23,uVar22,uVar21,uVar20,uVar19,uVar18,uVar17,
                 uVar16,uVar15,uVar14,uVar9,uVar8,uVar7,uVar6,uVar5,param_8,uVar36,param_7);
    if (cVar1 == '\n') {
      pcVar12 = param_6 + param_7;
      iVar28 = (int)pcVar12 - (int)(param_6 + 2);
      FUN_00020888(1,"GAS: Received GAS Initial Request frame",param_6 + 2,iVar28);
      if ((iVar28 < 2) || (param_6[2] != 'l')) {
        pcVar12 = "GAS: No Advertisement Protocol element found";
      }
      else {
        uVar29 = (uint)(byte)param_6[3];
        pcVar31 = param_6 + 4;
        if (((int)pcVar12 - (int)pcVar31 < (int)uVar29) || (uVar29 < 2)) {
          pcVar12 = "GAS: Truncated Advertisement Protocol element";
        }
        else {
          pcVar34 = pcVar31 + uVar29;
          FUN_00020888(1,"GAS: Advertisement Protocol element",pcVar31,uVar29);
          if ((int)pcVar12 - (int)pcVar34 < 2) {
            pcVar12 = "GAS: No Query Request Length field";
          }
          else {
            pcVar35 = pcVar34 + 2;
            uVar37 = (uint)CONCAT11(pcVar34[1],pcVar31[uVar29]);
            if ((int)uVar37 <= (int)pcVar12 - (int)pcVar35) {
              pcVar31 = pcVar35 + uVar37;
              FUN_00020888(1,"GAS: Query Request",pcVar35,uVar37);
              if (pcVar31 < pcVar12) {
                FUN_00020888(1,"GAS: Ignored extra data after Query Request field",pcVar31,
                             (int)pcVar12 - (int)pcVar31);
              }
              piVar10 = (int *)FUN_000252ba(0x28);
              if (piVar10 == (int *)0x0) {
                return 0xffffffff;
              }
              FUN_000204c8(2,"DPP: Allocated GAS response @%p",piVar10);
              puVar32 = (undefined4 *)*param_1;
              do {
                if (param_1 == puVar32) {
                  FUN_000204c8(2,
                               "GAS: No registered handler for the requested Advertisement Protocol ID"
                              );
                  FUN_000c5e88(piVar10);
                  return 0xffffffff;
                }
                local_2a[0] = 0;
                if (*(byte *)((int)puVar32 + 0x12) < uVar29) {
                  iVar28 = memcmp(param_6 + 5,puVar32 + 2,(uint)*(byte *)((int)puVar32 + 0x12));
                  if (iVar28 == 0) {
                    FUN_000204c8(2,
                                 "GAS: Calling handler for the requested Advertisement Protocol ID")
                    ;
                    iVar28 = (*(code *)puVar32[5])
                                       (puVar32[7],piVar10,param_3,pcVar35,uVar37,local_2a);
                    if (iVar28 == 0) {
                      uVar13 = 0;
                      uVar26 = 0;
                    }
                    else {
                      uVar26 = *(undefined4 *)(iVar28 + 4);
                      uVar13 = *(undefined4 *)(iVar28 + 8);
                    }
                    FUN_00020888(1,"GAS: Response from the handler",uVar13,uVar26);
                    if (local_2a[0] != 0) {
                      FUN_000204c8(2,"GAS: Handler requested comeback delay: %u TU");
                    }
                    if (param_8 < 0xdb61) {
                      uVar29 = 0x578;
                    }
                    else {
                      uVar29 = 0x3a0;
                    }
                    bVar4 = *(byte *)((int)puVar32 + 0x12);
                    if ((local_2a[0] != 0) || (iVar28 != 0)) {
                      piVar10[8] = (int)puVar32;
                      piVar10[5] = param_8;
                      piVar10[6] = *(int *)param_3;
                      uVar2 = *(undefined2 *)(param_3 + 4);
                      *(byte *)((int)piVar10 + 0x1e) = bVar3;
                      *(undefined2 *)(piVar10 + 7) = uVar2;
                      sVar33 = local_2a[0];
                      if (local_2a[0] == 0) {
                        uVar37 = *(uint *)(iVar28 + 4);
                        if (uVar29 < bVar4 + 0x24 + uVar37) {
                          uVar37 = 0;
                          sVar33 = 1;
                        }
                      }
                      else {
                        uVar37 = 0;
                        *(short *)(piVar10 + 9) = local_2a[0];
                      }
                      iVar11 = FUN_000c6672(uVar36,0,sVar33,*(byte *)((int)puVar32 + 0x12) + uVar37)
                      ;
                      if (iVar11 != 0) {
                        FUN_000c5e4c(iVar11,0x6c);
                        FUN_000c5e4c(iVar11,*(char *)((int)puVar32 + 0x12) + '\x01');
                        FUN_000c5e4c(iVar11,0x7f);
                        FUN_000c5e6c(iVar11,puVar32 + 2,*(undefined1 *)((int)puVar32 + 0x12));
                        FUN_000c5e5a(iVar11,uVar37 & 0xffff);
                        if (sVar33 == 0) {
                          if (iVar28 != 0) {
                            FUN_000c5e6c(iVar11,*(undefined4 *)(iVar28 + 8),
                                         *(undefined4 *)(iVar28 + 4));
                          }
                          pcVar12 =
                          "GAS: Full query response fits in the GAS Initial Response frame";
                        }
                        else if (iVar28 == 0) {
                          pcVar12 = "GAS: No response available yet";
                        }
                        else {
                          pcVar12 = "GAS: Need to fragment query response";
                        }
                        FUN_000204c8(2,pcVar12);
                        piVar10[4] = iVar28;
                        iVar28 = param_1[2];
                        piVar10[2] = uVar37;
                        *piVar10 = iVar28;
                        piVar10[1] = (int)(param_1 + 2);
                        *(int **)(iVar28 + 4) = piVar10;
                        param_1[2] = piVar10;
                        if (sVar33 == 0) {
                          uVar13 = 0;
                        }
                        else {
                          uVar13 = 2000;
                        }
                        (*(code *)param_1[4])(param_1[5],param_8,param_3,iVar11,uVar13);
                        FUN_00020f40(iVar11);
                        FUN_000256e6(10,0,0xc5ebd,piVar10,0);
                        return 0;
                      }
                      FUN_00020f40(iVar28);
                    }
LAB_000c6114:
                    FUN_000c5e88(piVar10);
                    return 0;
                  }
                }
                puVar32 = (undefined4 *)*puVar32;
              } while( true );
            }
            pcVar12 = "GAS: Truncated Query Request field";
          }
        }
      }
      FUN_000204c8(2,pcVar12);
    }
    else {
      for (piVar10 = (int *)param_1[2]; piVar10 != param_1 + 2; piVar10 = (int *)*piVar10) {
        if (uVar36 == *(byte *)((int)piVar10 + 0x1e)) {
          iVar11 = memcmp(param_3,piVar10 + 6,6);
          if (iVar11 == 0) {
            iVar11 = piVar10[8];
            if (piVar10[5] < 0xdb61) {
              uVar30 = 0x578;
            }
            else {
              uVar30 = 0x3a0;
            }
            iVar38 = *(int *)(iVar11 + 0x20);
            iVar27 = *(byte *)(iVar11 + 0x12) + 0x25;
            if (piVar10[4] == 0) {
              iVar28 = FUN_000c66b0(uVar36,0,0,0,(short)piVar10[9],(uint)*(byte *)(iVar11 + 0x12));
              if (iVar28 != 0) {
                FUN_000c5e4c(iVar28,0x6c);
                FUN_000c5e4c(iVar28,*(char *)(iVar11 + 0x12) + '\x01');
                FUN_000c5e4c(iVar28,0x7f);
                FUN_000c5e6c(iVar28,iVar11 + 8,*(undefined1 *)(iVar11 + 0x12));
                FUN_000c5e5a(iVar28,0);
                uVar13 = 0;
LAB_000c62d0:
                (**(code **)(iVar38 + 0x10))
                          (*(undefined4 *)(iVar38 + 0x14),piVar10[5],piVar10 + 6,iVar28,uVar13);
                FUN_00020f40(iVar28);
                return 0;
              }
            }
            else {
              uVar36 = *(int *)(piVar10[4] + 4) - piVar10[2];
              if (uVar30 < iVar27 + uVar36) {
                uVar30 = uVar30 - iVar27;
              }
              else {
                uVar30 = uVar36;
              }
              FUN_000204c8(2,"GAS: Sending out %u/%u remaining Query Response octets",uVar30,uVar36,
                           uVar25,uVar24,uVar23,uVar22,uVar21,uVar20,uVar19,uVar18,uVar17,uVar16,
                           uVar15,uVar14,uVar9,uVar8,uVar7,uVar6,uVar5,iVar28,uVar29,uVar37);
              iVar28 = piVar10[3];
              *(char *)(piVar10 + 3) = (char)iVar28 + '\x01';
              iVar28 = FUN_000c66b0(*(undefined1 *)((int)piVar10 + 0x1e),0,(char)iVar28,
                                    uVar30 < uVar36,0,*(byte *)(iVar11 + 0x12) + uVar30);
              if (iVar28 != 0) {
                FUN_000c5e4c(iVar28,0x6c);
                FUN_000c5e4c(iVar28,*(char *)(iVar11 + 0x12) + '\x01');
                FUN_000c5e4c(iVar28,0x7f);
                FUN_000c5e6c(iVar28,iVar11 + 8,*(undefined1 *)(iVar11 + 0x12));
                FUN_000c5e5a(iVar28,uVar30 & 0xffff);
                FUN_000c5e6c(iVar28,*(int *)(piVar10[4] + 8) + piVar10[2],uVar30);
                if (uVar30 < uVar36) {
                  uVar13 = 2000;
                }
                else {
                  uVar13 = 0;
                }
                piVar10[2] = piVar10[2] + uVar30;
                goto LAB_000c62d0;
              }
            }
            FUN_000c5e3c(piVar10);
            goto LAB_000c6114;
          }
        }
      }
      FUN_000204c8(2,
                   "GAS: No pending GAS response for %02x:%02x:%02x:%02x:%02x:%02x (dialog token %u)"
                   ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],uVar36,uVar20,
                   uVar19,uVar18,uVar17,uVar16,uVar15,uVar14,uVar9,uVar8,uVar7,uVar6,uVar5,iVar28,
                   uVar29,uVar37);
    }
  }
  return 0xffffffff;
}
