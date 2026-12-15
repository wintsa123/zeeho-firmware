// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c5680、FUN_000c5784、FUN_000204c8、memcmp、FUN_00020888，使用字符串 "EAP-GPSK: Received frame: opcode %d"，并访问全局量 LAB_0006ed8e，根据条件分支处理。
// 名称：FUN_0006ed6c
// 地址：0x6ed6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006ed6c(int param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int extraout_r1;
  int *piVar9;
  uint uVar10;
  int *piVar12;
  int *piVar11;
  char *pcVar13;
  char *__s1;
  uint *puVar14;
  char *pcVar15;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  int *piVar19;
  int local_4c;
  char acStack_48 [36];

  pcVar2 = (char *)FUN_000c5680(0,0x33,param_4,&local_4c);
  if ((pcVar2 == (char *)0x0) || (local_4c == 0)) {
LAB_0006ed8e:
    *param_3 = 1;
    return 0;
  }
  uVar3 = FUN_000c5784(param_4);
  __s1 = pcVar2 + 1;
  cVar1 = *pcVar2;
  local_4c = local_4c + -1;
  FUN_000204c8(2,"EAP-GPSK: Received frame: opcode %d",cVar1);
  iVar5 = local_4c;
  *param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 3;
  *(undefined4 *)(param_3 + 8) = 0;
  param_3[0xc] = 0;
  if (cVar1 != '\x01') {
    if (cVar1 != '\x03') {
      FUN_000204c8(2,"EAP-GPSK: Ignoring message with unknown opcode %d",cVar1);
      *param_3 = 1;
      return 0;
    }
    if (*param_2 != 1) goto LAB_0006ed8e;
    FUN_000204c8(2,"EAP-GPSK: Received Request/GPSK-3");
    pcVar15 = __s1 + iVar5;
    if (iVar5 < 0x20) {
      pcVar2 = "EAP-GPSK: Message too short for RAND_Peer";
    }
    else {
      iVar5 = memcmp(__s1,param_2 + 9,0x20);
      if (iVar5 != 0) {
        FUN_000204c8(2,"EAP-GPSK: RAND_Peer in GPSK-2 and GPSK-3 did not match");
        FUN_00020888(2,"EAP-GPSK: RAND_Peer in GPSK-2",param_2 + 9,0x20);
        pcVar2 = "EAP-GPSK: RAND_Peer in GPSK-3";
        iVar5 = 0x20;
        pcVar13 = __s1;
LAB_0006f1c6:
        FUN_00020888(2,pcVar2,pcVar13,iVar5);
        goto LAB_0006f26c;
      }
      pcVar13 = pcVar2 + 0x21;
      if ((int)pcVar15 - (int)pcVar13 < 0x20) {
        pcVar2 = "EAP-GPSK: Message too short for RAND_Server";
      }
      else {
        iVar5 = memcmp(pcVar13,param_2 + 1,0x20);
        if (iVar5 != 0) {
          FUN_000204c8(2,"EAP-GPSK: RAND_Server in GPSK-1 and GPSK-3 did not match");
          FUN_00020888(2,"EAP-GPSK: RAND_Server in GPSK-1",param_2 + 1,0x20);
          pcVar2 = "EAP-GPSK: RAND_Server in GPSK-3";
          iVar5 = 0x20;
          goto LAB_0006f1c6;
        }
        if ((int)pcVar15 - (int)(pcVar2 + 0x41) < 2) {
          pcVar2 = "EAP-GPSK: Message too short for length(ID_Server)";
        }
        else {
          pcVar13 = pcVar2 + 0x43;
          uVar18 = (uint)CONCAT11(pcVar2[0x41],pcVar2[0x42]);
          if ((int)pcVar15 - (int)pcVar13 < (int)uVar18) {
            pcVar2 = "EAP-GPSK: Message too short for ID_Server";
          }
          else {
            if ((uVar18 != param_2[0x67]) ||
               (iVar5 = memcmp(pcVar13,(void *)param_2[0x66],uVar18), iVar5 != 0)) {
              FUN_000204c8(3,"EAP-GPSK: ID_Server did not match with the one used in GPSK-1");
              FUN_000208cc(2,"EAP-GPSK: ID_Server in GPSK-1",param_2[0x66],param_2[0x67]);
              FUN_000208cc(2,"EAP-GPSK: ID_Server in GPSK-3",pcVar13,uVar18);
              goto LAB_0006f26c;
            }
            puVar17 = (uint *)(pcVar13 + uVar18);
            if ((int)pcVar15 - (int)puVar17 < 6) {
              pcVar2 = "EAP-GPSK: Message too short for CSuite_Sel";
            }
            else {
              uVar18 = *puVar17;
              uVar18 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                       | uVar18 >> 0x18;
              uVar10 = (uint)CONCAT11((char)puVar17[1],*(char *)((int)puVar17 + 5));
              if ((uVar18 != param_2[0x68]) || (param_2[0x69] != uVar10)) {
                FUN_000204c8(2,
                             "EAP-GPSK: CSuite_Sel (%d:%d) does not match with the one sent in GPSK-2 (%d:%d)"
                             ,uVar18,uVar10,param_2[0x68],param_2[0x69]);
                goto LAB_0006f26c;
              }
              if ((int)pcVar15 - (int)((int)puVar17 + 6) < 2) {
                pcVar2 = "EAP-GPSK: Message too short for PD_Payload_2 length";
              }
              else {
                puVar14 = puVar17 + 2;
                uVar18 = (uint)CONCAT11(*(char *)((int)puVar17 + 6),*(char *)((int)puVar17 + 7));
                if ((int)pcVar15 - (int)puVar14 < (int)uVar18) {
                  FUN_000204c8(2,"EAP-GPSK: Message too short for %d-octet PD_Payload_2",uVar18);
                  goto LAB_0006f26c;
                }
                FUN_00020888(2,"EAP-GPSK: PD_Payload_2",puVar14,uVar18);
                iVar5 = FUN_0006fa08(param_2[0x68],param_2[0x69]);
                pcVar2 = (char *)(uVar18 + (int)puVar14);
                if ((int)pcVar15 - (int)pcVar2 < iVar5) {
                  FUN_000204c8(2,"EAP-GPSK: Message too short for MIC (left=%lu miclen=%lu)",
                               (int)pcVar15 - (int)pcVar2,iVar5);
                  goto LAB_0006f26c;
                }
                pcVar13 = acStack_48;
                iVar6 = FUN_0006fa20(param_2 + 0x31,param_2[0x39],param_2[0x68],param_2[0x69],__s1,
                                     (int)pcVar2 - (int)__s1,pcVar13);
                if (-1 < iVar6) {
                  iVar6 = FUN_000252fa(pcVar13,pcVar2,iVar5);
                  if (iVar6 == 0) {
                    if (pcVar15 != pcVar2 + iVar5) {
                      FUN_000204c8(2,
                                   "EAP-GPSK: Ignored %lu bytes of extra data in the end of GPSK-2",
                                   (int)pcVar15 - (int)(pcVar2 + iVar5));
                    }
                    FUN_000204c8(2,"EAP-GPSK: Sending Response/GPSK-4");
                    iVar5 = FUN_0006fa08(param_2[0x68],param_2[0x69]);
                    iVar6 = FUN_000c5700(0,0x33,iVar5 + 3,2,uVar3);
                    if (iVar6 == 0) {
                      return 0;
                    }
                    puVar7 = (undefined1 *)FUN_00020f7a(iVar6,1);
                    *puVar7 = 4;
                    iVar8 = FUN_00020f7a(iVar6,0);
                    FUN_0006ebbe(iVar6,0);
                    iVar5 = FUN_00020f7a(iVar6,iVar5);
                    iVar5 = FUN_0006fa20(param_2 + 0x31,param_2[0x39],param_2[0x68],param_2[0x69],
                                         iVar8,iVar5 - iVar8,iVar5);
                    if (-1 < iVar5) {
                      FUN_0006ed1a(param_2,2);
                      *(undefined4 *)(param_3 + 4) = 4;
                      *(undefined4 *)(param_3 + 8) = 2;
                      return iVar6;
                    }
                    goto LAB_0006efd6;
                  }
                  FUN_000204c8(3,"EAP-GPSK: Incorrect MIC in GPSK-3");
                  FUN_00020888(2,"EAP-GPSK: Received MIC",pcVar2,iVar5);
                  pcVar2 = "EAP-GPSK: Computed MIC";
                  goto LAB_0006f1c6;
                }
                pcVar2 = "EAP-GPSK: Failed to compute MIC";
              }
            }
          }
        }
      }
    }
    FUN_000204c8(2,pcVar2);
    goto LAB_0006f26c;
  }
  if (*param_2 != 0) goto LAB_0006ed8e;
  FUN_000204c8(2,"EAP-GPSK: Received Request/GPSK-1");
  if (iVar5 < 2) {
LAB_0006edf4:
    pcVar2 = "EAP-GPSK: Too short GPSK-1 packet";
LAB_0006edf6:
    FUN_000204c8(2,pcVar2);
  }
  else {
    uVar18 = (uint)CONCAT11(pcVar2[1],pcVar2[2]);
    pcVar2 = pcVar2 + 3;
    if ((int)(__s1 + (iVar5 - (int)pcVar2)) < (int)uVar18) {
      pcVar2 = "EAP-GPSK: ID_Server overflow";
      goto LAB_0006edf6;
    }
    free((void *)param_2[0x66]);
    iVar6 = FUN_00025314(pcVar2,uVar18);
    param_2[0x66] = iVar6;
    if (iVar6 == 0) {
      pcVar2 = "EAP-GPSK: No memory for ID_Server";
      goto LAB_0006edf6;
    }
    piVar19 = (int *)(pcVar2 + uVar18);
    param_2[0x67] = uVar18;
    FUN_000208cc(2,"EAP-GPSK: ID_Server",iVar6,uVar18);
    if ((int)(__s1 + (iVar5 - (int)piVar19)) < 0x20) {
      pcVar2 = "EAP-GPSK: RAND_Server overflow";
      goto LAB_0006edf6;
    }
    piVar16 = param_2 + 1;
    piVar9 = piVar16;
    piVar11 = piVar19;
    do {
      piVar12 = piVar11 + 1;
      *piVar9 = *piVar11;
      piVar9 = piVar9 + 1;
      piVar11 = piVar12;
    } while (piVar12 != piVar19 + 8);
    FUN_00020888(2,"EAP-GPSK: RAND_Server",piVar16,0x20);
    if ((int)(__s1 + (iVar5 - (int)piVar12)) < 2) goto LAB_0006edf4;
    puVar17 = (uint *)((int)piVar19 + 0x22);
    pcVar2 = (char *)(uint)CONCAT11((char)piVar19[8],*(char *)((int)piVar19 + 0x21));
    if (__s1 + (iVar5 - (int)puVar17) < pcVar2) {
      pcVar2 = "EAP-GPSK: CSuite_List overflow";
      goto LAB_0006edf6;
    }
    if ((pcVar2 == (char *)0x0) || (FUN_000ebfbc(pcVar2,6), extraout_r1 != 0)) {
      FUN_000204c8(2,"EAP-GPSK: Invalid CSuite_List len %lu",pcVar2);
    }
    else {
      param_2[0x68] = 0;
      param_2[0x69] = 0;
      puVar14 = puVar17;
      for (iVar5 = 0; iVar5 < (int)((uint)pcVar2 / 6); iVar5 = iVar5 + 1) {
        uVar18 = *puVar14;
        uVar18 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18;
        uVar10 = (uint)CONCAT11((char)puVar14[1],*(char *)((int)puVar14 + 5));
        FUN_000204c8(2,"EAP-GPSK: CSuite[%d]: %d:%d",iVar5,uVar18,uVar10);
        if ((((param_2[0x68] == 0) && (param_2[0x69] == 0)) &&
            (iVar6 = FUN_0006f71c(uVar18,uVar10), iVar6 != 0)) &&
           ((*(ushort *)(param_2 + 0x6c) == 0 || (uVar10 == *(ushort *)(param_2 + 0x6c))))) {
          param_2[0x68] = uVar18;
          param_2[0x69] = uVar10;
        }
        puVar14 = (uint *)((int)puVar14 + 6);
      }
      if (param_2[0x68] != 0 || param_2[0x69] != 0) {
        FUN_000204c8(2,"EAP-GPSK: Selected ciphersuite %d:%d");
        FUN_000204c8(2,"EAP-GPSK: Sending Response/GPSK-2");
        iVar5 = FUN_0006fa08(param_2[0x68],param_2[0x69]);
        iVar6 = FUN_000c5700(0,0x33,pcVar2 + iVar5 + param_2[0x65] + param_2[0x67] + 0x4f,2,uVar3);
        if (iVar6 == 0) {
          return 0;
        }
        puVar7 = (undefined1 *)FUN_00020f7a(iVar6,1);
        piVar19 = param_2 + 9;
        *puVar7 = 2;
        iVar8 = FUN_00020f7a(iVar6,0);
        FUN_000208cc(2,"EAP-GPSK: ID_Peer",param_2[100],param_2[0x65]);
        FUN_0006ebbe(iVar6,(short)param_2[0x65]);
        FUN_0006ed50(iVar6,param_2[100],param_2[0x65]);
        FUN_0006ebbe(iVar6,(short)param_2[0x67]);
        FUN_0006ed50(iVar6,param_2[0x66],param_2[0x67]);
        iVar4 = FUN_000b3ec4(piVar19,0x20);
        if (iVar4 == 0) {
          FUN_00020888(2,"EAP-GPSK: RAND_Peer",piVar19,0x20);
          FUN_0006ed50(iVar6,piVar19,0x20);
          FUN_0006ed50(iVar6,piVar16,0x20);
          FUN_0006ebbe(iVar6,pcVar2);
          FUN_0006ed50(iVar6,puVar17,pcVar2);
          puVar7 = (undefined1 *)FUN_00020f7a(iVar6,6);
          iVar4 = param_2[0x68];
          puVar7[3] = (char)iVar4;
          *puVar7 = (char)((uint)iVar4 >> 0x18);
          puVar7[1] = (char)((uint)iVar4 >> 0x10);
          puVar7[2] = (char)((uint)iVar4 >> 8);
          iVar4 = param_2[0x69];
          puVar7[4] = (char)((uint)iVar4 >> 8);
          puVar7[5] = (char)iVar4;
          iVar4 = FUN_0006f72e(param_2[0x6a],param_2[0x6b],param_2[0x68],param_2[0x69],piVar19,
                               piVar16,param_2[100],param_2[0x65],param_2[0x66],param_2[0x67],
                               param_2 + 0x11,param_2 + 0x21,param_2 + 0x31,param_2 + 0x39,
                               param_2 + 0x3a,param_2 + 0x42);
          if (iVar4 < 0) {
            pcVar2 = "EAP-GPSK: Failed to derive keys";
          }
          else {
            iVar4 = FUN_0006f86c(param_2[0x6a],param_2[0x6b],param_2[0x68],param_2[0x69],piVar19,
                                 piVar16,param_2[100],param_2[0x65],param_2[0x66],param_2[0x67],0x33
                                 ,param_2 + 0x43,param_2 + 99);
            if (-1 < iVar4) {
              FUN_00020888(2,"EAP-GPSK: Derived Session-Id",param_2 + 0x43,param_2[99]);
              FUN_0006ebbe(iVar6,0);
              iVar5 = FUN_00020f7a(iVar6,iVar5);
              iVar5 = FUN_0006fa20(param_2 + 0x31,param_2[0x39],param_2[0x68],param_2[0x69],iVar8,
                                   iVar5 - iVar8,iVar5);
              if (-1 < iVar5) {
                FUN_0006ed1a(param_2,1);
                return iVar6;
              }
              goto LAB_0006efd6;
            }
            pcVar2 = "EAP-GPSK: Failed to derive Session-Id";
          }
        }
        else {
          pcVar2 = "EAP-GPSK: Failed to get random data for RAND_Peer";
        }
        FUN_000204c8(2,pcVar2);
LAB_0006efd6:
        FUN_0006ed1a(param_2,3);
        FUN_00020f40(iVar6);
        return 0;
      }
      FUN_00020a34(*(undefined4 *)(param_1 + 0xa0),3,"EAP-GPSK: No supported ciphersuite found");
    }
  }
  *(undefined4 *)(param_3 + 4) = 4;
LAB_0006f26c:
  FUN_0006ed1a(param_2,3);
  return 0;
}
