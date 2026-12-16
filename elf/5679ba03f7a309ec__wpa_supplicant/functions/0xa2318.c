// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00020a34、FUN_00020888、FUN_0002bf12、FUN_000389ac，使用字符串 "DPP: Received DPP Public Action frame crypto …"，并访问全局量 LAB_000a23a6，按多分支选择处理路径。
// 名称：FUN_000a2318
// 地址：0xa2318
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a2318(undefined4 *param_1,undefined4 *param_2,byte *param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_r1;
  char *pcVar10;
  int extraout_r2;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  byte *pbVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined2 local_90;
  short local_8e;
  uint local_8c;
  char *local_88 [2];
  uint local_80 [4];
  undefined1 auStack_70 [64];
  undefined4 local_30;

  if (param_4 < 6) {
    return;
  }
  if (((uint)param_3[1] << 8 | (uint)*param_3 << 0x10 | (uint)param_3[2]) != 0x506f9a) {
    return;
  }
  if (param_3[3] != 0x1a) {
    return;
  }
  bVar1 = param_3[4];
  bVar2 = param_3[5];
  FUN_000204c8(2,
               "DPP: Received DPP Public Action frame crypto suite %u type %d from %02x:%02x:%02x:%02x:%02x:%02x freq=%u"
               ,bVar1,bVar2,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
               *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5);
  if (bVar1 != 1) {
    FUN_000204c8(2,"DPP: Unsupported crypto suite %u",bVar1);
    uVar24 = *(undefined1 *)((int)param_2 + 5);
    pcVar10 =
    "DPP-RX src=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d ignore=unsupported-crypto-suite";
    uVar23 = *(undefined1 *)(param_2 + 1);
    uVar22 = *(undefined1 *)((int)param_2 + 3);
    uVar21 = *(undefined1 *)((int)param_2 + 2);
    uVar20 = *(undefined1 *)((int)param_2 + 1);
    uVar11 = *(undefined1 *)param_2;
LAB_000a23a6:
    FUN_00020a34(param_1[0x14a],3,pcVar10,uVar11,uVar20,uVar21,uVar22,uVar23,uVar24,param_5,bVar2);
    return;
  }
  pbVar19 = param_3 + 6;
  iVar17 = param_4 - 6;
  FUN_00020888(1,"DPP: Received message attributes",pbVar19,iVar17);
  iVar4 = FUN_0002bf12(pbVar19,iVar17);
  uVar22 = *(undefined1 *)((int)param_2 + 3);
  uVar23 = *(undefined1 *)(param_2 + 1);
  uVar11 = *(undefined1 *)param_2;
  uVar24 = *(undefined1 *)((int)param_2 + 5);
  uVar21 = *(undefined1 *)((int)param_2 + 2);
  uVar20 = *(undefined1 *)((int)param_2 + 1);
  if (iVar4 < 0) {
    pcVar10 = "DPP-RX src=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d ignore=invalid-attributes";
    goto LAB_000a23a6;
  }
  FUN_00020a34(param_1[0x14a],3,"DPP-RX src=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",uVar11,
               uVar20,uVar21,uVar22,uVar23,uVar24,param_5,bVar2);
  iVar4 = FUN_000389ac(*(undefined4 *)(*(int *)*param_1 + 0x40),param_2,param_3,pbVar19,iVar17,
                       param_5,0,0,param_1);
  if (iVar4 == 0) {
    return;
  }
  switch(bVar2) {
  case 0:
    local_88[0] = (char *)0x0;
    local_80[0] = 0;
    if (*(int *)(*(int *)*param_1 + 0x40) == 0) goto LAB_000a2522;
    FUN_000204c8(2,"DPP: Authentication Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    FUN_000a2294(param_1);
    iVar4 = FUN_0002beda(pbVar19,iVar17,0x1002,&local_8e);
    if ((iVar4 == 0) || (local_8e != 0x20)) goto LAB_000a249e;
    FUN_00020888(1,"DPP: Responder Bootstrapping Key Hash",iVar4);
    iVar9 = FUN_0002beda(pbVar19,iVar17,0x1001,&local_8c);
    if ((iVar9 == 0) || ((local_8c & 0xffff) != 0x20)) {
      pcVar10 = "DPP-FAIL Missing or invalid required Initiator Bootstrapping Key Hash attribute";
      goto LAB_000a24c8;
    }
    FUN_00020888(1,"DPP: Initiator Bootstrapping Key Hash",iVar9);
    FUN_0002fc18(*(undefined4 *)(*(int *)*param_1 + 0x40),iVar9,iVar4,local_88,local_80);
    if ((local_88[0] == (char *)0x0) &&
       (iVar4 = FUN_000389ac(*(undefined4 *)(*(int *)*param_1 + 0x40),param_2,param_3,pbVar19,iVar17
                             ,param_5,iVar9,iVar4,param_1), iVar4 == 0)) goto LAB_000a2522;
    uVar5 = param_1[0x14a];
    if (local_88[0] == (char *)0x0) {
      pcVar10 = "DPP-FAIL No matching own bootstrapping key found - ignore message";
    }
    else {
      if (param_1[0x230] == 0) {
        param_1[0x233] = 0;
        iVar4 = FUN_00030868(*(undefined4 *)(*(int *)*param_1 + 0x40),uVar5,
                             *(undefined1 *)(param_1 + 0x231),param_1[0x232],local_80[0],local_88[0]
                             ,param_5,param_3,pbVar19,iVar17);
        param_1[0x230] = iVar4;
        if (iVar4 != 0) {
          iVar4 = FUN_0002cf3c(iVar4,param_1[0x23b]);
          if (-1 < iVar4) {
            iVar4 = param_1[0x230];
            *(undefined4 *)(iVar4 + 0x58) = *param_2;
            *(undefined2 *)(iVar4 + 0x5c) = *(undefined2 *)(param_2 + 1);
            FUN_00020a34(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d"
                         ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                         *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                         *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),
                         *(undefined4 *)(param_1[0x230] + 0x180),1);
            iVar4 = *(int *)(param_1[0x230] + 0xf4);
            FUN_0009179c(param_1,*(undefined4 *)(param_1[0x230] + 0x180),0,param_2,
                         *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
            goto LAB_000a2522;
          }
          goto LAB_000a25a0;
        }
        pcVar10 = "DPP: No response generated";
        break;
      }
      pcVar10 = "DPP-FAIL Already in DPP authentication exchange - ignore new one";
    }
    goto LAB_000a24fe;
  case 1:
    iVar4 = param_1[0x230];
    FUN_000204c8(2,"DPP: Authentication Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if (iVar4 == 0) {
LAB_000a2678:
      pcVar10 = "DPP: No DPP Authentication in progress - drop";
    }
    else {
      iVar9 = FUN_000a0a00((void *)(iVar4 + 0x58));
      if ((iVar9 == 0) && (iVar9 = memcmp(param_2,(void *)(iVar4 + 0x58),6), iVar9 != 0))
      goto LAB_000a2694;
      FUN_000257a0(0xa1bfd,param_1,0);
      if ((param_5 != *(int *)(iVar4 + 0x180)) && (param_5 == *(int *)(iVar4 + 0x184))) {
        FUN_000204c8(2,"DPP: Responder accepted request for different negotiation channel");
        *(int *)(iVar4 + 0x180) = param_5;
      }
      FUN_000257a0(&LAB_000a0f16_1,param_1,0);
      iVar17 = FUN_000310c0(iVar4,param_3,pbVar19,iVar17);
      if (iVar17 != 0) {
        *(undefined4 *)(iVar4 + 0x58) = *param_2;
        *(undefined2 *)(iVar4 + 0x5c) = *(undefined2 *)(param_2 + 1);
        FUN_00020a34(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),
                     *(undefined4 *)(iVar4 + 0x180),2);
        FUN_0009179c(param_1,*(undefined4 *)(iVar4 + 0x180),0,param_2,*(undefined4 *)(iVar17 + 8),
                     *(undefined4 *)(iVar17 + 4));
        FUN_00020f40(iVar17);
        param_1[0x233] = 1;
        goto LAB_000a2522;
      }
      if (*(int *)(iVar4 + 0x4c) == 6) {
        pcVar10 = "DPP: Wait for full response";
      }
      else {
        pcVar10 = "DPP: No confirm generated";
      }
    }
    break;
  case 2:
    iVar4 = param_1[0x230];
    FUN_000204c8(2,"DPP: Authentication Confirmation from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if (iVar4 == 0) goto LAB_000a2678;
    iVar9 = memcmp(param_2,(void *)(iVar4 + 0x58),6);
    if (iVar9 != 0) {
LAB_000a2794:
      uVar24 = *(undefined1 *)(iVar4 + 0x5d);
      uVar20 = *(undefined1 *)(iVar4 + 0x59);
      uVar11 = *(undefined1 *)(iVar4 + 0x58);
      uVar23 = *(undefined1 *)(iVar4 + 0x5c);
      uVar22 = *(undefined1 *)(iVar4 + 0x5b);
      uVar21 = *(undefined1 *)(iVar4 + 0x5a);
      goto LAB_000a27b2;
    }
    iVar4 = FUN_000318a4(iVar4,param_3,pbVar19,iVar17);
    if (-1 < iVar4) {
      FUN_000a0d7c(param_1,0);
      goto LAB_000a2522;
    }
    pcVar10 = "DPP: Authentication failed";
    break;
  default:
    FUN_000204c8(2,"DPP: Ignored unsupported frame subtype %d",bVar2);
    goto LAB_000a2522;
  case 5:
    FUN_000204c8(2,"DPP: Peer Discovery Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if (((param_1[0x153] == 0) || (iVar4 = param_1[2], -1 < *(int *)(iVar4 + 0x180) << 8)) ||
       (-1 < *(int *)(iVar4 + 0x178) << 0x1e)) {
      pcVar10 = "DPP: DPP AKM not in use";
      break;
    }
    if (((*(int *)(iVar4 + 0x5c4) == 0) || (*(int *)(iVar4 + 0x5c8) == 0)) ||
       (*(int *)(iVar4 + 0x5d0) == 0)) {
      pcVar10 = "DPP: No own Connector/keys set";
      break;
    }
    FUN_00024f7a(local_88);
    if ((*(int *)(param_1[2] + 0x5cc) == 0) || ((int)local_88[0] <= *(int *)(param_1[2] + 0x5cc))) {
      puVar6 = (undefined1 *)FUN_0002beda(pbVar19,iVar17,0x1016,&local_8e);
      if ((puVar6 == (undefined1 *)0x0) || (local_8e != 1)) {
        pcVar10 = "DPP: Peer did not include Transaction ID";
      }
      else {
        iVar4 = FUN_0002beda(pbVar19,iVar17,0x100d,&local_90);
        if (iVar4 != 0) {
          iVar17 = param_1[2];
          iVar4 = FUN_0002f288(local_80,*(undefined4 *)(iVar17 + 0x5c4),
                               *(undefined4 *)(*(int *)(iVar17 + 0x5c8) + 8),
                               *(undefined4 *)(*(int *)(iVar17 + 0x5c8) + 4),
                               *(undefined4 *)(*(int *)(iVar17 + 0x5d0) + 8),
                               *(undefined4 *)(*(int *)(iVar17 + 0x5d0) + 4),iVar4,local_90,
                               &local_8c);
          if (iVar4 != 0xff) {
            if (iVar4 == 0) {
              if ((local_8c == 0) || ((int)*(uint *)(param_1[2] + 0x5cc) < (int)local_8c)) {
                local_8c = *(uint *)(param_1[2] + 0x5cc);
              }
              uVar12 = local_8c;
              if (local_8c != 0) {
                uVar12 = local_8c - (int)local_88[0];
              }
              iVar4 = FUN_000a8aec(param_1[0x153],param_2,auStack_70,local_30,local_80,uVar12,
                                   0x800000);
              if (iVar4 < 0) {
                pcVar10 = "DPP: Failed to add PMKSA cache entry";
                uVar5 = 5;
                goto LAB_000a258e;
              }
              uVar24 = *puVar6;
              iVar4 = 0;
            }
            else {
              FUN_000204c8(3,
                           "DPP: Network Introduction protocol resulted in failure (peer %02x:%02x:%02x:%02x:%02x:%02x status %d)"
                           ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                           *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                           *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),iVar4);
              uVar24 = *puVar6;
            }
            FUN_000a10ba(param_1,param_2,param_5,uVar24,iVar4);
            goto LAB_000a2522;
          }
          uVar24 = *(undefined1 *)((int)param_2 + 5);
          uVar5 = 3;
          pcVar10 =
          "DPP: Network Introduction protocol resulted in internal failure (peer %02x:%02x:%02x:%02x:%02x:%02x)"
          ;
          uVar23 = *(undefined1 *)(param_2 + 1);
          uVar22 = *(undefined1 *)((int)param_2 + 3);
          uVar21 = *(undefined1 *)((int)param_2 + 2);
          uVar20 = *(undefined1 *)((int)param_2 + 1);
          uVar11 = *(undefined1 *)param_2;
          goto LAB_000a2906;
        }
        pcVar10 = "DPP: Peer did not include its Connector";
      }
      break;
    }
    pcVar10 = "DPP: Own netAccessKey expired";
    uVar5 = 3;
    goto LAB_000a258e;
  case 7:
    FUN_000204c8(2,"DPP: PKEX Exchange Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if ((param_1[0x238] == 0) || (param_1[0x237] == 0)) {
      pcVar10 = "DPP: No PKEX code configured - ignore request";
    }
    else if (param_1[0x236] == 0) {
      iVar4 = FUN_000361a0(param_1[0x14a],param_1[0x237],(int)param_1 + 0x11,param_2,param_1[0x239],
                           param_1[0x238],pbVar19,iVar17,0);
      param_1[0x236] = iVar4;
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0xf4);
        uVar12 = (uint)*(byte *)(param_2 + 1);
        uVar13 = (uint)*(byte *)((int)param_2 + 3);
        FUN_00020a34(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),uVar13,uVar12,
                     *(undefined1 *)((int)param_2 + 5),param_5,8);
        uVar14 = *(uint *)(iVar4 + 4);
        uVar15 = *(uint *)(iVar4 + 8);
        FUN_0009179c(param_1,param_5,0,param_2,uVar15,uVar14);
        uVar16 = (uint)*(byte *)(param_1[0x236] + 4);
        iVar4 = uVar16 << 0x1d;
        if (-1 < iVar4) goto LAB_000a2522;
        pcVar10 = "DPP: Terminate PKEX exchange due to an earlier error";
        goto LAB_000a2a34;
      }
      pcVar10 = "DPP: Failed to process the request - ignore it";
    }
    else {
      pcVar10 = "DPP: Already in PKEX session - ignore new request";
    }
    break;
  case 8:
    FUN_000204c8(2,"DPP: PKEX Exchange Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    iVar4 = param_1[0x236];
    if ((iVar4 == 0) || ((*(byte *)(iVar4 + 4) & 3) != 1)) goto LAB_000a2a7c;
    iVar4 = FUN_00035206(iVar4,param_2,pbVar19,iVar17);
    if (iVar4 != 0) {
      FUN_000204c8(2,"DPP: Send PKEX Commit-Reveal Request to %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
      FUN_00020a34(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                   *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,9);
      FUN_0009179c(param_1,param_5,0,param_2,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
LAB_000a2af6:
      FUN_00020f40(iVar4);
      goto LAB_000a2522;
    }
    pcVar10 = "DPP: Failed to process the response";
    break;
  case 9:
    uVar12 = (uint)*(byte *)((int)param_2 + 5);
    iVar4 = param_1[0x236];
    uVar13 = (uint)*(byte *)(param_2 + 1);
    uVar14 = (uint)*(byte *)((int)param_2 + 3);
    uVar15 = (uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: PKEX Commit-Reveal Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),uVar15,uVar14,uVar13,
                 uVar12);
    if ((iVar4 != 0) && ((*(byte *)(iVar4 + 4) & 3) == 2)) {
      iVar17 = FUN_00035776(iVar4,param_3,pbVar19,iVar17);
      if (iVar17 == 0) {
        FUN_000204c8(2,"DPP: Failed to process the request");
        uVar16 = (uint)*(byte *)(param_1[0x236] + 4) << 0x1d;
        if (-1 < (int)uVar16) goto LAB_000a2522;
        pcVar10 = "DPP: Terminate PKEX exchange";
        iVar4 = extraout_r2;
LAB_000a2a34:
        FUN_000204c8(2,pcVar10,iVar4,uVar16,uVar15,uVar14,uVar13,uVar12);
        iVar4 = *(int *)(param_1[0x236] + 8);
        uVar12 = *(uint *)(param_1[0x236] + 0xf8);
        if (*(uint *)(iVar4 + 0xf4) < uVar12) {
          *(uint *)(iVar4 + 0xf4) = uVar12;
        }
        FUN_00035f34();
      }
      else {
        FUN_000204c8(2,"DPP: Send PKEX Commit-Reveal Response to %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
        FUN_00020a34(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,10);
        FUN_0009179c(param_1,param_5,0,param_2,*(undefined4 *)(iVar17 + 8),
                     *(undefined4 *)(iVar17 + 4));
        FUN_00020f40(iVar17);
        iVar4 = FUN_00036650(*(undefined4 *)(*(int *)*param_1 + 0x40),iVar4,param_2,param_5);
        if (iVar4 == 0) goto LAB_000a2522;
      }
      param_1[0x236] = 0;
      goto LAB_000a2522;
    }
LAB_000a2a7c:
    pcVar10 = "DPP: No matching PKEX session";
    break;
  case 10:
    FUN_000a1a80(param_1,param_2,param_3,pbVar19,iVar17,param_5);
    goto LAB_000a2522;
  case 0xb:
    iVar4 = param_1[0x230];
    FUN_000204c8(2,"DPP: Configuration Result from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x38c) != 0)) {
      iVar9 = memcmp(param_2,(void *)(iVar4 + 0x58),6);
      if (iVar9 != 0) goto LAB_000a2794;
      iVar17 = FUN_0002e890(iVar4,param_3,pbVar19,iVar17);
      if ((iVar17 == 0) && (*(int *)(iVar4 + 0xa88) != 0)) {
        FUN_00020a34(param_1[0x14a],3,"DPP-CONF-SENT wait_conn_status=1");
        FUN_000204c8(2,"DPP: Wait for Connection Status Result");
        FUN_000257a0(&LAB_000a0b2c_1,param_1,0);
        *(undefined4 *)(iVar4 + 0x390) = 1;
        FUN_000257a0(&LAB_000a0af0_1,param_1,0);
        FUN_000256e6(0x10,0,&LAB_000a0af0_1,param_1,0);
        goto LAB_000a2522;
      }
      FUN_000a0a1e(param_1);
      FUN_000a1bcc(param_1);
      if (iVar17 == 0) {
        pcVar10 = "DPP-CONF-SENT ";
      }
      else {
        pcVar10 = "DPP-CONF-FAILED ";
      }
      FUN_00020a34(param_1[0x14a],3,pcVar10);
      FUN_0002d0bc(iVar4);
      puVar6 = &LAB_000a0b2c_1;
      param_1[0x230] = 0;
LAB_000a2ce0:
      FUN_000257a0(puVar6,param_1);
      goto LAB_000a2522;
    }
    pcVar10 = "DPP: No DPP Configuration waiting for result - drop";
    break;
  case 0xc:
    iVar4 = param_1[0x230];
    local_8c = 0;
    local_88[0] = (char *)0x0;
    FUN_000204c8(2,"DPP: Connection Status Result");
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x390) != 0)) {
      uVar5 = FUN_0002eb38(iVar4,param_3,pbVar19,iVar17,local_80,&local_8c,local_88);
      uVar18 = param_1[0x14a];
      uVar8 = FUN_0001fc60(local_80,local_8c);
      pcVar10 = local_88[0];
      if (local_88[0] == (char *)0x0) {
        pcVar10 = "N/A";
      }
      FUN_00020a34(uVar18,3,"DPP-CONN-STATUS-RESULT result=%d ssid=%s channel_list=%s",uVar5,uVar8,
                   pcVar10);
      free(local_88[0]);
      FUN_000a0a1e(param_1);
      FUN_000a1bcc(param_1);
      FUN_0002d0bc(iVar4);
      puVar6 = &LAB_000a0af0_1;
      param_1[0x230] = 0;
      goto LAB_000a2ce0;
    }
    pcVar10 = "DPP: No DPP Configuration waiting for connection status result - drop";
    break;
  case 0xd:
    FUN_000204c8(2,"DPP: Presence Announcement from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    iVar4 = FUN_0002beda(pbVar19,iVar17,0x1002,local_80);
    if ((iVar4 == 0) || ((local_80[0] & 0xffff) != 0x20)) {
LAB_000a249e:
      pcVar10 = "DPP-FAIL Missing or invalid required Responder Bootstrapping Key Hash attribute";
      goto LAB_000a24c8;
    }
    FUN_00020888(1,"DPP: Responder Bootstrapping Key Hash",iVar4);
    iVar9 = FUN_0002fc9c(*(undefined4 *)(*(int *)*param_1 + 0x40),iVar4);
    if (iVar9 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = *(undefined4 *)(iVar9 + 8);
    }
    FUN_0003017c(param_1[0x14a],uVar5,param_2,param_5,iVar4);
    if (iVar9 == 0) {
      iVar4 = FUN_000389ac(*(undefined4 *)(*(int *)*param_1 + 0x40),param_2,param_3,pbVar19,iVar17,
                           param_5,0,iVar4,param_1);
      if (iVar4 == 0) goto LAB_000a2522;
      pcVar10 = "DPP: No matching bootstrapping information found";
    }
    else {
      if (param_1[0x230] == 0) {
        iVar4 = FUN_00030d6c(*(undefined4 *)(*(int *)*param_1 + 0x40),param_1[0x14a],iVar9,0,2,
                             param_5,0,0);
        if (iVar4 == 0) goto LAB_000a2522;
        iVar17 = FUN_0002cf3c(iVar4,param_1[0x23b]);
        if (-1 < iVar17) {
          *(int *)(iVar4 + 0x184) = param_5;
          *(undefined4 *)(iVar4 + 0x58) = *param_2;
          *(undefined2 *)(iVar4 + 0x5c) = *(undefined2 *)(param_2 + 1);
          param_1[0x230] = iVar4;
          iVar4 = FUN_000a0b68(param_1);
          if (iVar4 < 0) {
            FUN_0002d0bc(param_1[0x230]);
            param_1[0x230] = 0;
          }
          goto LAB_000a2522;
        }
LAB_000a2e4e:
        FUN_0002d0bc(iVar4);
        goto LAB_000a2522;
      }
      pcVar10 = "DPP: Ignore Presence Announcement during ongoing Authentication";
    }
    break;
  case 0xe:
    if (param_1[0x230] != 0) {
      pcVar10 = "DPP: Ignore Reconfig Announcement during ongoing Authentication";
      break;
    }
    FUN_000204c8(2,"DPP: Reconfig Announcement from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    iVar4 = FUN_0002beda(pbVar19,iVar17,0x101e,&local_8e);
    if ((iVar4 == 0) || (local_8e != 0x20)) {
      pcVar10 = "DPP-FAIL Missing or invalid required Configurator C-sign key Hash attribute";
    }
    else {
      FUN_00020888(1,"DPP: Configurator C-sign key Hash (kid)",iVar4);
      iVar4 = FUN_000300a8(*(undefined4 *)(*(int *)*param_1 + 0x40),iVar4);
      if (iVar4 == 0) {
        iVar4 = FUN_000389ac(*(undefined4 *)(*(int *)*param_1 + 0x40),param_2,param_3,pbVar19,iVar17
                             ,param_5,0,0,param_1);
        if (iVar4 == 0) goto LAB_000a2522;
        pcVar10 = "DPP: No matching Configurator information found";
        break;
      }
      puVar7 = (undefined2 *)FUN_0002beda(pbVar19,iVar17,0x1012,&local_8c);
      if ((puVar7 != (undefined2 *)0x0) && ((local_8c & 0xffff) == 2)) {
        uVar3 = *puVar7;
        FUN_000204c8(2,"DPP: Enrollee finite cyclic group: %u",uVar3);
        uVar5 = FUN_0002beda(pbVar19,iVar17,0x1020,local_88);
        uVar8 = FUN_0002beda(pbVar19,iVar17,0x1021,local_80);
        iVar4 = FUN_000368d0(*(undefined4 *)(*(int *)*param_1 + 0x40),param_1[0x14a],iVar4,param_5,
                             uVar3,uVar5,(uint)local_88[0] & 0xffff,uVar8,local_80[0] & 0xffff);
        if (iVar4 == 0) goto LAB_000a2522;
        iVar17 = FUN_0002cf3c(iVar4,param_1[0x23b]);
        if (-1 < iVar17) {
          *(undefined4 *)(iVar4 + 0x58) = *param_2;
          *(undefined2 *)(iVar4 + 0x5c) = *(undefined2 *)(param_2 + 1);
          uVar12 = param_1[0x242];
          param_1[0x230] = iVar4;
          param_1[0x234] = 0;
          param_1[0x233] = 0;
          if (uVar12 == 0) {
            uVar12 = 2000;
          }
          else if (1999 < uVar12) {
            uVar12 = 2000;
          }
          FUN_000ec26c(uVar12 + 10,1000);
          FUN_000256e6((uVar12 + 10) / 1000,extraout_r1 * 1000,0xa1bd3,param_1,0);
          FUN_00020a34(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                       *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                       *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                       *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,0xf);
          iVar4 = FUN_0009179c(param_1,param_5,uVar12,param_2,
                               *(undefined4 *)(*(int *)(iVar4 + 0xf8) + 8),
                               *(undefined4 *)(*(int *)(iVar4 + 0xf8) + 4));
          if (-1 < iVar4) goto LAB_000a2522;
LAB_000a25a0:
          FUN_0002d0bc(param_1[0x230]);
          param_1[0x230] = 0;
          goto LAB_000a2522;
        }
        goto LAB_000a2e4e;
      }
      pcVar10 = "DPP-FAIL Missing or invalid required Finite Cyclic Group attribute";
    }
LAB_000a24c8:
    uVar5 = param_1[0x14a];
LAB_000a24fe:
    FUN_00020a34(uVar5,3,pcVar10);
    goto LAB_000a2522;
  case 0x10:
    iVar4 = param_1[0x230];
    FUN_000204c8(2,"DPP: Reconfig Authentication Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x44) != 0)) && (*(int *)(iVar4 + 0x380) != 0)) {
      iVar9 = memcmp(param_2,(void *)(iVar4 + 0x58),6);
      if (iVar9 == 0) {
        iVar4 = FUN_00037174(iVar4,param_3,pbVar19,iVar17);
        if (iVar4 == 0) goto LAB_000a2522;
        FUN_000257a0(0xa1bd3,param_1,0);
        FUN_00020a34(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,0x11);
        iVar17 = FUN_0009179c(param_1,param_5,500,param_2,*(undefined4 *)(iVar4 + 8),
                              *(undefined4 *)(iVar4 + 4));
        if (iVar17 < 0) {
          FUN_00020f40(iVar4);
          FUN_0002d0bc(param_1[0x230]);
          param_1[0x230] = 0;
          goto LAB_000a2522;
        }
        goto LAB_000a2af6;
      }
LAB_000a2694:
      uVar24 = *(undefined1 *)(iVar4 + 0x5d);
      uVar20 = *(undefined1 *)(iVar4 + 0x59);
      uVar11 = *(undefined1 *)(iVar4 + 0x58);
      uVar23 = *(undefined1 *)(iVar4 + 0x5c);
      uVar22 = *(undefined1 *)(iVar4 + 0x5b);
      uVar21 = *(undefined1 *)(iVar4 + 0x5a);
LAB_000a27b2:
      uVar5 = 2;
      pcVar10 = "DPP: MAC address mismatch (expected %02x:%02x:%02x:%02x:%02x:%02x) - drop";
LAB_000a2906:
      FUN_000204c8(uVar5,pcVar10,uVar11,uVar20,uVar21,uVar22,uVar23,uVar24);
      goto LAB_000a2522;
    }
    pcVar10 = "DPP: No DPP Reconfig Authentication in progress - drop";
  }
  uVar5 = 2;
LAB_000a258e:
  FUN_000204c8(uVar5,pcVar10);
LAB_000a2522:
  if (param_1[0x236] == 0) {
    if (param_1[0x237] == 0) {
      return;
    }
    uVar12 = *(uint *)(param_1[0x237] + 0xf4);
  }
  else {
    uVar12 = *(uint *)(param_1[0x236] + 0xf8);
  }
  if (4 < uVar12) {
    FUN_00020a34(param_1[0x14a],3,"DPP-PKEX-T-LIMIT id=0");
    FUN_000a20f0(param_1,0x10bf5a);
  }
  return;
}
