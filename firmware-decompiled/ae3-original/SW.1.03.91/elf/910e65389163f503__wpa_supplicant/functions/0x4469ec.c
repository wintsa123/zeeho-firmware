// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004469ec
// address: 0x4469ec
// body: available
// range: 0x4469ec-0x447ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004469ec(long *param_1,undefined1 *param_2,long param_3,long param_4,int param_5)

{
  size_t __size;
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  byte *pbVar16;
  undefined8 uVar17;
  long lVar18;
  void *pvVar19;
  undefined1 uVar20;
  uint uVar21;
  char *pcVar22;
  long lVar23;
  undefined4 *puVar24;
  undefined1 uVar25;
  code *pcVar26;
  ushort uVar27;
  uint uVar28;
  ulong uVar29;
  char cVar30;
  int iVar31;
  uint uVar32;
  byte *pbVar33;
  undefined8 in_stack_fffffffffffffa18;
  uint uVar34;
  undefined4 uVar35;
  undefined2 *puVar36;
  undefined8 uVar37;
  int local_4fc;
  int local_4e8;
  int local_4e4;
  undefined2 local_4e0 [4];
  undefined2 local_4d8;
  undefined2 uStack_4d6;
  undefined2 local_4d4;
  undefined2 local_4d0;
  undefined2 uStack_4ce;
  undefined2 local_4cc;
  undefined1 auStack_4c8 [8];
  undefined4 local_4c0 [2];
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined1 auStack_4b0 [480];
  long local_2d0;
  undefined1 auStack_2c8 [16];
  long local_2b8;
  undefined1 local_2b0;
  undefined1 *local_2a8;
  byte *local_298;
  long local_290;
  long local_288;
  long local_280;
  char local_278;
  long local_270;
  undefined4 *local_268;
  long local_240;
  long local_238;
  long local_1f8;
  undefined1 *local_1e8;
  undefined8 local_1e0;
  undefined1 auStack_1d7 [33];
  undefined2 local_1b6;
  ushort local_1ac;
  long local_80;
  long local_78;
  byte *local_70;
  long local_68;
  undefined4 *local_60;
  long local_48;
  undefined4 *local_40;
  byte *local_38;
  ulong local_30;
  void *local_28;
  long local_20;
  undefined8 local_18;
  
  uVar35 = (undefined4)((ulong)in_stack_fffffffffffffa18 >> 0x20);
  local_4e0[0] = 0;
  local_4d8 = 0;
  uStack_4d6 = 0;
  local_4d4 = 0;
  local_4d0 = 0;
  uStack_4ce = 0;
  local_4cc = 0;
  iVar8 = FUN_00440770(param_3,param_4,auStack_2c8);
  if (iVar8 != 0) {
    return;
  }
  uVar37 = CONCAT44(uVar35,param_5);
  uVar21 = (uint)local_1ac;
  FUN_004384a0(param_1,
               "Received Provision Discovery Request from %02x:%02x:%02x:%02x:%02x:%02x with config methods 0x%x (freq=%d)"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar21,uVar37);
  puVar24 = local_268;
  lVar14 = FUN_004374e0(param_1,param_2);
  if ((lVar14 == 0) || ((*(uint *)(lVar14 + 0x444) & 1) != 0)) {
    FUN_004384a0(param_1,
                 "Provision Discovery Request from unknown peer %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar21,uVar37);
    iVar8 = FUN_00438e54(param_1,param_2,param_5,0,0,param_3 + 1,param_4 + -1,0);
    uVar34 = (uint)((ulong)uVar37 >> 0x20);
    if (iVar8 == 0) {
      if (lVar14 == 0) {
        lVar14 = FUN_004374e0(param_1,param_2);
        uVar34 = (uint)((ulong)uVar37 >> 0x20);
        if (lVar14 == 0) {
          FUN_004384a0(param_1,"Provision Discovery device not found %02x:%02x:%02x:%02x:%02x:%02x",
                       *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
          goto LAB_00446b70;
        }
      }
      goto LAB_00446ba4;
    }
    FUN_004384a0(param_1,
                 "Provision Discovery Request add device failed %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar21);
LAB_00446b70:
    iVar31 = 0;
    iVar8 = 0;
    uVar32 = 1;
    local_4e4 = 0;
    goto LAB_00446b80;
  }
  if (local_2b8 != 0) {
    FUN_0041711c(*(undefined8 *)(lVar14 + 0x1e8));
    uVar17 = FUN_004171fc(local_2b8);
    *(undefined8 *)(lVar14 + 0x1e8) = uVar17;
  }
LAB_00446ba4:
  uVar34 = (uint)((ulong)uVar37 >> 0x20);
  if (local_68 == 0) {
    if ((local_1ac & 0x188) == 0) {
      pcVar22 = "Unsupported Config Methods in Provision Discovery Request";
LAB_00446bc4:
      FUN_004384a0(param_1,pcVar22);
      goto LAB_00446b70;
    }
    if (local_240 != 0) {
      for (uVar29 = 0; uVar34 = (uint)((ulong)uVar37 >> 0x20), uVar29 < (ulong)param_1[0x79];
          uVar29 = uVar29 + 1) {
        iVar8 = FUN_0044b4e4(*(undefined8 *)(param_1[0x78] + uVar29 * 8),local_240,local_238);
        uVar34 = (uint)((ulong)uVar37 >> 0x20);
        if (iVar8 != 0) break;
      }
      if (param_1[0x79] == uVar29) {
        pcVar22 = "PD request for unknown P2P Group ID - reject";
        goto LAB_00446bc4;
      }
    }
    iVar8 = 0;
    local_4e4 = 0;
    pbVar33 = (byte *)0x0;
    uVar21 = 1;
LAB_00446be8:
    *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) & 0xffdfff9f;
    if ((local_1ac >> 3 & 1) == 0) {
      if ((local_1ac >> 8 & 1) == 0) {
        if ((local_1ac >> 0xc & 1) == 0) {
          iVar31 = 0;
        }
        else {
          iVar31 = 8;
          FUN_004384a0(param_1,"Peer %02x:%02x:%02x:%02x:%02x:%02x requesting P2PS PIN",*param_2,
                       param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
          *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) | 0x200000;
        }
      }
      else {
        iVar31 = 5;
        FUN_004384a0(param_1,
                     "Peer %02x:%02x:%02x:%02x:%02x:%02x requested us to write its PIN using keypad"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
        *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) | 0x20;
      }
    }
    else {
      iVar31 = 1;
      FUN_004384a0(param_1,
                   "Peer %02x:%02x:%02x:%02x:%02x:%02x requested us to show a PIN on display",
                   *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) | 0x40;
    }
    pcVar26 = *(code **)(*param_1 + 0x588);
    if (pcVar26 != (code *)0x0) {
      (*pcVar26)(*(undefined8 *)(*param_1 + 0x4a8),lVar14 + 0x30,local_28,local_20,local_18);
    }
    uVar32 = uVar21;
    if (local_68 == 0) {
      cVar30 = '\0';
      uVar28 = 0;
      goto LAB_0044748c;
    }
    if (local_298 != (byte *)0x0) {
      cVar30 = '\0';
      goto LAB_004473c4;
    }
    iVar13 = memcmp((void *)(*param_1 + 0x428),local_60,6);
    if (iVar13 == 0) {
      lVar23 = FUN_00437884(param_1,local_4e4);
      if (lVar23 == 0) {
        FUN_004384a0(param_1,"P2PS PD invalid adv_id=0x%X",local_4e4);
        goto LAB_00446b80;
      }
      FUN_004384a0(param_1,"adv_id: 0x%X, p2ps_adv: %p",local_4e4,lVar23);
      cVar30 = *(char *)(lVar23 + 0x17);
      uVar9 = (**(code **)(*param_1 + 0x5a0))
                        (*(undefined8 *)(*param_1 + 0x4a8),uVar21,cVar30,local_4c0,&local_4b8);
      uVar32 = uVar9 & 0xff;
      FUN_004384a0(param_1,"Conncap: local:%d remote:%d result:%d",cVar30,uVar21,uVar32);
      FUN_00439c28(param_1,lVar14,local_4c0[0],local_4b8,0);
      pbVar16 = (byte *)(lVar23 + 0x1f);
      do {
        bVar3 = *pbVar16;
        if (bVar3 == 0) break;
        pbVar16 = pbVar16 + 1;
      } while ((*pbVar33 & bVar3) == 0);
      local_4e0[0] = CONCAT11(local_4e0[0]._1_1_,bVar3);
      FUN_004384a0(param_1,"cpt: service:0x%x remote:0x%x result:0x%x",
                   *(undefined1 *)(lVar23 + 0x1e),*pbVar33);
      if ((char)local_4e0[0] == '\0') {
        pcVar22 = "Incompatible P2PS feature capability CPT bitmask";
LAB_004471d0:
        FUN_004384a0(param_1,pcVar22);
LAB_00447200:
        uVar28 = 2;
      }
      else {
        if ((*(ushort *)(lVar23 + 0x14) != 0) && ((*(ushort *)(lVar23 + 0x14) & local_1ac) == 0)) {
          FUN_004384a0(param_1,
                       "Unsupported config methods in Provision Discovery Request (own=0x%x peer=0x%x)"
                      );
          goto LAB_00447200;
        }
        if (*(char *)(lVar23 + 0x16) == '\0') {
          uVar28 = 5;
          FUN_004384a0(param_1,"P2PS state unavailable");
        }
        else {
          if (uVar32 == 0) {
            pcVar22 = "Conncap resolution failed";
            goto LAB_004471d0;
          }
          uVar28 = 0;
        }
      }
      if ((local_1ac >> 8 & 1) != 0) {
        cVar30 = '\0';
        FUN_004384a0(param_1,"Keypad - always defer");
      }
      if ((((uVar21 & 3) != 0) || (local_28 != (void *)0x0)) &&
         ((uVar32 != 1 &&
          (((local_280 != 0 && (local_278 != '\0')) &&
           (iVar13 = FUN_004428a8(param_1,param_1 + 0x16,lVar14,local_280,local_278), iVar13 < 0))))
         )) {
        cVar30 = '\0';
        FUN_004384a0(param_1,"No common channels - force deferred flow");
      }
      if ((((uVar21 >> 2 & 1) != 0) || (local_28 != (void *)0x0)) && (local_288 != 0)) {
        pvVar19 = (void *)(lVar14 + 0x228);
        if ((*(long *)(lVar14 + 0x408) == 0) ||
           (iVar13 = FUN_0043f430(pvVar19,*(undefined1 *)(local_288 + 3),
                                  *(undefined1 *)(local_288 + 4)), iVar13 == 0)) {
          pvVar19 = memset(pvVar19,0,0x1e8);
          *(undefined1 *)(lVar14 + 0x228) = *(undefined1 *)(local_288 + 3);
          *(undefined1 *)((long)pvVar19 + 1) = *(undefined1 *)(local_288 + 4);
          *(undefined8 *)((long)pvVar19 + 0x18) = 1;
          *(undefined8 *)((long)pvVar19 + 0x1e0) = 1;
        }
        FUN_0043f0a8(param_1 + 0x16,pvVar19,auStack_4b0);
        if (local_2d0 == 0) {
          cVar30 = '\0';
          FUN_004384a0(param_1,"No common channels - force deferred flow");
        }
      }
      if (!(cVar30 != '\0' || uVar28 != 0)) {
LAB_004473c4:
        if (((local_298 == (byte *)0x0) && (cVar30 == '\0')) &&
           ((param_1[0x93] == 0 || (*(int *)(param_1[0x93] + 8) != local_4e4)))) {
          if (uVar32 == 0) goto LAB_00446b80;
          iVar13 = FUN_00446324(param_1 + 0x93,local_4e4,iVar8,local_1ac,&local_4d8,&local_4d0);
          if (iVar13 < 0) goto LAB_00447658;
          uVar9 = 1;
          *(undefined4 *)(param_1[0x93] + 4) = 1;
        }
        else {
          uVar9 = 0;
        }
        uVar28 = uVar9;
        if (local_298 == (byte *)0x0) goto LAB_0044748c;
        bVar3 = *local_298;
        uVar28 = (uint)bVar3;
        if (bVar3 != 0 && bVar3 != 0xc) goto LAB_00447348;
        bVar6 = uVar28 == 0xc;
        uVar28 = uVar9;
        if (bVar6) {
          lVar23 = param_1[0x93];
          if (lVar23 != 0) {
            if ((*(int *)(lVar23 + 8) == local_4e4) &&
               (iVar13 = memcmp((void *)(lVar23 + 0x1a),local_60,6), iVar13 == 0)) {
              if ((*(int *)(lVar23 + 0xc) == iVar8) &&
                 (iVar13 = memcmp((void *)(lVar23 + 0x14),local_40,6), iVar13 == 0)) {
                uVar27 = *(ushort *)(lVar23 + 0x10);
                uVar9 = (**(code **)(*param_1 + 0x5a0))
                                  (*(undefined8 *)(*param_1 + 0x4a8),uVar21,
                                   *(undefined1 *)(lVar23 + 0x12),lVar23 + 0x24,lVar23 + 0x28);
                uVar32 = uVar9 & 0xff;
                pbVar16 = (byte *)(param_1[0x93] + 0x21);
                do {
                  bVar3 = *pbVar16;
                  if (bVar3 == 0) break;
                  pbVar16 = pbVar16 + 1;
                } while ((*pbVar33 & bVar3) == 0);
                local_4e0[0] = CONCAT11(local_4e0[0]._1_1_,bVar3);
                FUN_004384a0(param_1,"cpt: local:0x%x remote:0x%x result:0x%x",
                             *(undefined1 *)(param_1[0x93] + 0x20),*pbVar33);
                FUN_00439c28(param_1,lVar14,*(undefined4 *)(param_1[0x93] + 0x24),
                             *(undefined4 *)(param_1[0x93] + 0x28),0);
                if ((uVar27 >> 3 & 1) == 0) {
                  if ((uVar27 & 0x100) != 0) {
                    uVar27 = 8;
                  }
                }
                else {
                  uVar27 = 0x100;
                }
                if ((uVar32 == 0) || ((uVar27 & local_1ac) == 0)) {
LAB_0044755c:
                  uVar28 = 2;
                  *(undefined4 *)(lVar14 + 0x410) = 0;
                }
                else {
                  if ((char)local_4e0[0] == '\0') {
                    FUN_004384a0(param_1,"Incompatible P2PS feature capability CPT bitmask");
                    goto LAB_0044755c;
                  }
                  if ((((((uVar21 & 3) == 0) && (local_28 == (void *)0x0)) || (uVar32 == 1)) ||
                      ((local_280 == 0 || (local_278 == '\0')))) ||
                     (iVar13 = FUN_004428a8(param_1,param_1 + 0x16,lVar14,local_280,local_278),
                     -1 < iVar13)) {
                    *(undefined4 *)(lVar14 + 0x410) = 0;
                    if (local_288 != 0) {
                      uVar35 = FUN_0043f06c(*(undefined1 *)(local_288 + 3),
                                            *(undefined1 *)(local_288 + 4));
                      *(undefined4 *)(lVar14 + 0x410) = uVar35;
                    }
                    if (((uVar32 >> 2 & 1) != 0) &&
                       (iVar13 = FUN_00443124(param_1,lVar14,auStack_4b0), iVar13 < 0))
                    goto LAB_00447600;
                    uVar28 = 0;
                  }
                  else {
                    FUN_004384a0(param_1,
                                 "No common channels in Follow-On Provision Discovery Request");
                    *(undefined4 *)(lVar14 + 0x410) = 0;
LAB_00447600:
                    uVar28 = 7;
                  }
                }
                lVar23 = param_1[0x93];
                *(uint *)(lVar23 + 4) = uVar28;
                *(char *)(lVar23 + 0x12) = (char)uVar9;
                goto LAB_00447348;
              }
              pcVar22 = "P2PS Follow-on PD with mismatch Session ID/MAC";
            }
            else {
              pcVar22 = "P2PS Follow-on PD with mismatch Advertisement ID/MAC";
            }
            FUN_004384a0(param_1,pcVar22);
          }
        }
LAB_0044748c:
        uVar27 = local_1ac;
        goto LAB_00446de0;
      }
      iVar13 = FUN_00446324(param_1 + 0x93,local_4e4,iVar8,local_1ac,&local_4d8,&local_4d0);
      if (iVar13 < 0) {
LAB_00447658:
        uVar28 = 5;
      }
      else {
        lVar23 = param_1[0x93];
        *(undefined4 *)(lVar23 + 0x24) = local_4c0[0];
        *(undefined4 *)(lVar23 + 0x28) = local_4b8;
        if (uVar32 == 0) {
          *(undefined4 *)(lVar23 + 4) = 2;
          *(char *)(lVar23 + 0x12) = cVar30;
        }
        else {
          *(undefined4 *)(lVar23 + 4) = 0;
          *(char *)(lVar23 + 0x12) = (char)uVar9;
        }
        if (uVar28 == 0) goto LAB_004473c4;
LAB_00447348:
        if (uVar28 < 2) goto LAB_0044748c;
      }
    }
    else {
      FUN_004384a0(param_1,"P2PS PD adv mac does not match the local one");
LAB_00446b80:
      cVar30 = '\0';
      uVar28 = 2;
    }
LAB_00446d40:
    uVar27 = 0;
  }
  else {
    local_4e4 = FUN_00446198();
    puVar5 = local_40;
    puVar4 = local_60;
    pbVar16 = local_298;
    if (local_48 == 0) {
      pcVar22 = "session_id";
      goto LAB_00446cfc;
    }
    if (local_40 == (undefined4 *)0x0) {
      FUN_004384a0(param_1,"Not P2PS PD Request. Missing %s","session_mac");
LAB_00446d34:
      uVar32 = 1;
      goto LAB_00446d3c;
    }
    if (local_60 == (undefined4 *)0x0) {
      pcVar22 = "adv_mac";
      goto LAB_00446cfc;
    }
    if (local_2a8 == (undefined1 *)0x0) {
      pcVar22 = "capability";
      goto LAB_00446cfc;
    }
    if (local_1f8 == 0) {
      pcVar22 = "p2p_device_info";
      goto LAB_00446cfc;
    }
    if (local_38 == (byte *)0x0) {
      pcVar22 = "feature_cap";
      goto LAB_00446cfc;
    }
    if ((local_298 != (byte *)0x0) && (*local_298 != 0xc)) {
LAB_00446fe0:
      local_4d8 = (undefined2)*puVar5;
      uVar35 = *(undefined4 *)((long)puVar5 + 2);
      uStack_4d6 = (undefined2)uVar35;
      local_4d4 = (undefined2)((uint)uVar35 >> 0x10);
      local_4d0 = (undefined2)*puVar4;
      uVar35 = *(undefined4 *)((long)puVar4 + 2);
      uStack_4ce = (undefined2)uVar35;
      local_4cc = (undefined2)((uint)uVar35 >> 0x10);
      iVar8 = FUN_00446198(local_48);
      if (local_70 == (byte *)0x0) {
        uVar32 = 1;
      }
      else {
        uVar32 = (uint)*local_70;
      }
      pbVar33 = local_38;
      uVar21 = uVar32;
      if (((pbVar16 == (byte *)0x0) || (*pbVar16 == 0xc)) && ((local_1ac & 0x1108) == 0)) {
        iVar31 = 0;
        FUN_004384a0(param_1,"Unsupported Config Methods in Provision Discovery Request");
        goto LAB_00446b80;
      }
      goto LAB_00446be8;
    }
    if (local_70 != (byte *)0x0) {
      if (local_30 < 2) {
        pcVar22 = "P2PS: Invalid feature capability len";
LAB_00446e70:
        FUN_004384a0(param_1,pcVar22);
        goto LAB_00446d34;
      }
      switch(*local_70) {
      case 1:
        uVar32 = 1;
        uVar28 = 1;
        uVar21 = 1;
        break;
      case 2:
        uVar32 = 1;
        uVar28 = 0;
        uVar21 = 1;
        uVar9 = 0;
        goto LAB_00446ebc;
      default:
        pcVar22 = "Invalid P2PS PD connection capability";
        goto LAB_00446e70;
      case 4:
        uVar32 = 0;
        uVar28 = 0;
        uVar21 = 0;
        break;
      case 5:
      case 6:
        uVar28 = 1;
        uVar32 = 0;
        uVar21 = 1;
      }
      uVar9 = 1;
LAB_00446ebc:
      if (local_28 != (void *)0x0) {
        iVar8 = memcmp(local_28,param_2,6);
        if (iVar8 != 0) {
          if (uVar9 != 0) {
LAB_00446f44:
            uVar21 = uVar9;
            uVar28 = uVar9;
            goto LAB_00446f30;
          }
          uVar28 = 1;
          goto LAB_00446f68;
        }
        if (uVar9 != 0) goto LAB_00446f44;
        uVar28 = 1;
        uVar21 = 1;
LAB_00447e24:
        if (local_268 == (undefined4 *)0x0) {
          pcVar22 = "intended_addr";
        }
        else {
          if (local_288 != 0) goto LAB_00446f64;
          pcVar22 = "operating_channel";
        }
LAB_00446cfc:
        FUN_004384a0(param_1,"Not P2PS PD Request. Missing %s",pcVar22);
        goto LAB_00446d34;
      }
      if (uVar9 != 0) {
LAB_00446f30:
        if (local_240 == 0) {
          pcVar22 = "group_id";
          goto LAB_00446cfc;
        }
        goto LAB_00447e24;
      }
LAB_00446f64:
      if (uVar21 != 0) {
LAB_00446f68:
        if (local_280 == 0) {
          pcVar22 = "channel_list";
          goto LAB_00446cfc;
        }
      }
      if ((uVar28 == 0) || (local_270 != 0)) {
        if ((uVar32 == 0) || (local_290 != 0)) goto LAB_00446fe0;
        FUN_004384a0(param_1,"Not P2PS PD Request. Missing %s","listen_channel");
      }
      else {
        FUN_004384a0(param_1,"Not P2PS PD Request. Missing %s","config_timeout");
        uVar32 = uVar28;
      }
LAB_00446d3c:
      iVar8 = 0;
      iVar31 = 0;
      cVar30 = '\0';
      uVar28 = 4;
      goto LAB_00446d40;
    }
    iVar31 = 0;
    iVar8 = 0;
    cVar30 = '\0';
    uVar32 = 1;
    uVar28 = 4;
    FUN_004384a0(param_1,"Not P2PS PD Request. Missing %s","conn_cap");
    uVar27 = 0;
  }
LAB_00446de0:
  uVar37 = local_18;
  lVar23 = local_20;
  if ((local_298 == (byte *)0x0) || (*local_298 == 0xc)) {
    if ((param_1[0x9a] == 0) || (lVar15 = *(long *)(param_1[0x9a] + 0x28), lVar15 == 0)) {
      lVar15 = 0;
    }
    else {
      lVar15 = *(long *)(lVar15 + 8);
    }
    lVar15 = FUN_00416fcc(lVar15 + 1000);
    if (lVar15 == 0) goto LAB_00446e34;
    FUN_00441134(lVar15,8,local_2b0);
    if ((param_1[0x93] == 0) || (iVar13 = *(int *)(param_1[0x93] + 8), iVar13 != local_4e4)) {
      if (uVar28 != 0 || local_4e4 != 0) {
        uVar17 = FUN_004411b4(lVar15);
        FUN_004418c0(lVar15,uVar28);
        if (param_1[0x93] != 0) {
          FUN_004420bc(lVar15,local_4e4,param_1[0x93] + 0x1a);
        }
        goto LAB_00447870;
      }
    }
    else {
      uVar17 = FUN_004411b4(lVar15);
      lVar18 = param_1[0x93];
      uVar21 = uVar28;
      if (uVar28 == 0 || uVar28 == 0xc) {
        uVar9 = (uint)*(byte *)(lVar18 + 0x12);
        if (uVar28 == 0) {
          uVar21 = *(uint *)(lVar18 + 4);
          if (uVar21 == 0xffffffff) {
            uVar21 = 0;
          }
        }
      }
      else {
        uVar9 = 0;
      }
      FUN_004418c0(lVar15,uVar21);
      uVar10 = 0x32;
      if (*(int *)((long)param_1 + 0x40c) == 0) {
        uVar10 = 0x22;
      }
      if (*(int *)(*param_1 + 0x478) != 0) {
        uVar10 = uVar10 | 8;
      }
      FUN_00441500(lVar15,*(byte *)(param_1 + 0x57) & 0xfd,uVar10);
      FUN_00441910(lVar15,param_1,0);
      if (lVar23 == 0) {
LAB_00447904:
        if ((uVar9 >> 2 & 1) != 0) {
          FUN_004461dc(param_1,lVar14,lVar15);
          iVar11 = 0;
          goto LAB_004477ac;
        }
LAB_004477d0:
        iVar11 = 0;
        if ((uVar9 & 6) != 0) goto LAB_004477e0;
      }
      else {
        pcVar26 = *(code **)(*param_1 + 0x578);
        if ((((pcVar26 == (code *)0x0) || (lVar14 == 0)) || (uVar21 != 0 && uVar21 != 0xc)) ||
           (iVar11 = (*pcVar26)(*(undefined8 *)(*param_1 + 0x4a8),lVar14 + 0x30,lVar23,uVar37,
                                auStack_4c8,auStack_4b0,&local_4b8,local_4c0), iVar11 == 0))
        goto LAB_00447904;
        FUN_0044249c(lVar15,auStack_4c8,auStack_4b0,CONCAT44(uStack_4b4,local_4b8));
        iVar12 = FUN_004461a0(local_4c0);
        if (iVar12 == 0) {
          FUN_00441b64(lVar15,local_4c0);
        }
LAB_004477ac:
        cVar1 = *(char *)((long)param_1 + 0xac);
        lVar23 = *param_1;
        if ((cVar1 == '\0') || (cVar2 = *(char *)((long)param_1 + 0xad), cVar2 == '\0')) {
          cVar2 = *(char *)(lVar23 + 7);
          cVar1 = *(char *)(lVar23 + 6);
        }
        FUN_00441640(lVar15,lVar23,cVar1,cVar2);
        if (iVar11 == 0) goto LAB_004477d0;
LAB_004477e0:
        FUN_004417d4(lVar15,*param_1,param_1 + 0x16);
      }
      if (iVar11 == 0 && uVar9 != 0) {
        FUN_0044206c(lVar15,uVar9);
      }
      FUN_004420bc(lVar15,iVar13,lVar18 + 0x1a);
      if ((iVar11 != 0) || ((uVar9 & 6) != 0)) {
        FUN_00441af8(lVar15,(char)param_1[0x90],*(undefined1 *)((long)param_1 + 0x481));
      }
      FUN_00442378(lVar15,*(undefined4 *)(lVar18 + 0xc),lVar18 + 0x14);
      FUN_0044241c(lVar15,2,local_4e0);
LAB_00447870:
      FUN_00441214(lVar15,uVar17);
    }
    FUN_004463cc(lVar15,uVar27);
    if ((param_1[0x9a] != 0) && (*(long *)(param_1[0x9a] + 0x28) != 0)) {
      FUN_004462e4(lVar15);
    }
    FUN_004384a0(param_1,"Sending Provision Discovery Response");
    local_4fc = param_5;
    if ((param_5 < 1) &&
       (local_4fc = FUN_0043f06c(*(undefined1 *)(*param_1 + 3),*(undefined1 *)(*param_1 + 4)),
       local_4fc < 0)) {
      FUN_004384a0(param_1,"Unknown regulatory class/channel");
      FUN_0041711c(lVar15);
      goto LAB_00446e34;
    }
    uVar37 = *(undefined8 *)(lVar15 + 8);
    uVar17 = *(undefined8 *)(lVar15 + 0x10);
    *(undefined4 *)(param_1 + 0x55) = 7;
    iVar13 = FUN_0043d330(param_1,local_4fc,param_2,*param_1 + 0x428,*param_1 + 0x428,uVar17,uVar37,
                          0x32);
    if (iVar13 < 0) {
      FUN_004384a0(param_1,"Failed to send Action frame");
    }
    else {
      *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) | 2;
    }
    FUN_0041711c(lVar15);
  }
  if (lVar14 == 0) goto LAB_00446e34;
  local_4e8 = 0;
  if ((uVar28 == 0 && uVar32 == 4) &&
     (local_4e8 = FUN_0043f06c(*(undefined1 *)((long)param_1 + 0xac),
                               *(undefined1 *)((long)param_1 + 0xad)), local_4e8 < 0)) {
    local_4e8 = 0;
  }
  lVar23 = *param_1;
  pcVar26 = *(code **)(lVar23 + 0x590);
  if (pcVar26 != (code *)0x0) {
    if (local_298 == (byte *)0x0) {
      if (cVar30 == '\0' || uVar28 != 0) {
        if (uVar28 == 1) {
          if ((local_80 == 0) || (local_78 == 0)) {
            *(ushort *)(param_1[0x93] + 0x10) = local_1ac;
            uVar37 = 2;
            puVar36 = local_4e0;
            uVar35 = 1;
            lVar15 = CONCAT44(uVar34,iVar31);
            uVar21 = 0;
            goto LAB_00447a60;
          }
          __size = local_78 * 2 + 1;
          pvVar19 = malloc(__size);
          if (pvVar19 != (void *)0x0) {
            *(ushort *)(param_1[0x93] + 0x10) = local_1ac;
            FUN_00415b7c(local_80,local_78,pvVar19,__size);
            (**(code **)(*param_1 + 0x590))
                      (*(undefined8 *)(*param_1 + 0x4a8),0,param_2,&local_4d0,&local_4d8,puVar24,
                       local_4e4,iVar8,uVar32,CONCAT44(uVar34,iVar31),local_20,local_18,0,1,pvVar19,
                       local_4e0,2,local_4e8,0,0);
            free(pvVar19);
          }
        }
      }
      else {
        if (local_240 == 0) {
          lVar18 = 0;
          lVar15 = 0;
        }
        else {
          lVar15 = local_240 + 6;
          lVar18 = local_238 + -6;
        }
        uVar28 = 0;
        (*pcVar26)(*(undefined8 *)(lVar23 + 0x4a8),0,param_2,&local_4d0,&local_4d8,puVar24,local_4e4
                   ,iVar8,uVar32,CONCAT44(uVar34,iVar31),local_20,local_18,0,0,0,local_4e0,2,
                   local_4e8,lVar15,lVar18);
      }
    }
    else {
      bVar3 = *local_298;
      uVar21 = (uint)bVar3;
      if ((bVar3 == 0) || (bVar3 == 0xc)) {
        lVar15 = param_1[0x93];
        if (uVar21 == 0xc) {
          if (lVar15 != 0) {
            *(char *)(lVar15 + 0x12) = (char)uVar32;
            uVar17 = *(undefined8 *)(lVar23 + 0x4a8);
            *(uint *)(lVar15 + 4) = uVar28;
            if (uVar28 == 0) {
              lVar15 = CONCAT44(uVar34,iVar31);
              uVar35 = 0;
              uVar37 = 2;
              puVar36 = local_4e0;
              uVar21 = (uint)*local_298;
            }
            else {
              puVar24 = (undefined4 *)0x0;
              lVar15 = (ulong)uVar34 << 0x20;
              uVar35 = 0;
              puVar36 = (undefined2 *)0x0;
              uVar37 = 0;
              uVar21 = uVar28;
            }
            goto LAB_00447ae4;
          }
        }
        else if (lVar15 != 0) {
          *(undefined4 *)(lVar15 + 4) = 0;
          uVar37 = 2;
          puVar36 = local_4e0;
          lVar15 = CONCAT44(uVar34,iVar31);
          uVar35 = 0;
          uVar21 = (uint)*local_298;
          goto LAB_00447a60;
        }
      }
      else {
        uVar32 = 0;
        puVar24 = (undefined4 *)0x0;
        lVar15 = (ulong)uVar34 << 0x20;
        uVar35 = 0;
        puVar36 = (undefined2 *)0x0;
        uVar37 = 0;
        uVar28 = uVar21;
LAB_00447a60:
        uVar17 = *(undefined8 *)(lVar23 + 0x4a8);
LAB_00447ae4:
        (*pcVar26)(uVar17,uVar21,param_2,&local_4d0,&local_4d8,puVar24,local_4e4,iVar8,uVar32,lVar15
                   ,local_20,local_18,0,uVar35,0,puVar36,uVar37,local_4e8,0,0);
      }
    }
  }
  pcVar26 = *(code **)(*param_1 + 0x528);
  if (pcVar26 == (code *)0x0) goto LAB_00447e9c;
  if ((uVar28 == 0) && (local_68 == 0)) {
LAB_00447e50:
    if (local_1e8 == (undefined1 *)0x0) {
      local_1e8 = param_2;
    }
    if (local_2a8 == (undefined1 *)0x0) {
      uVar25 = 0;
      uVar20 = 0;
    }
    else {
      uVar25 = *local_2a8;
      uVar20 = local_2a8[1];
    }
    (*pcVar26)(*(undefined8 *)(*param_1 + 0x4a8),param_2,local_1ac,local_1e8,local_1e0,auStack_1d7,
               local_1b6,uVar25,uVar20,local_240,local_238);
LAB_00447e9c:
    if (uVar28 == 1) goto LAB_00446e34;
  }
  else {
    if (local_298 == (byte *)0x0) {
      if ((uVar28 < 2 && iVar31 == 1) || (uVar28 == 1 && iVar31 == 5)) goto LAB_00447e50;
      if (uVar28 == 0) goto LAB_00447b24;
      goto LAB_00447e9c;
    }
    if (uVar28 != 0) goto LAB_00447e9c;
    if ((*local_298 == 0xc) && (iVar31 == 5)) goto LAB_00447e50;
  }
LAB_00447b24:
  FUN_004469c4(param_1);
  if (uVar28 != 0) goto LAB_00446e34;
  if (uVar27 == 0x80) {
LAB_00447de0:
    *(ushort *)(lVar14 + 0x442) = uVar27;
  }
  else {
    if (uVar27 < 0x81) {
      if (uVar27 == 8) {
        uVar7 = 0x100;
        goto LAB_00447dec;
      }
    }
    else {
      if (uVar27 == 0x100) {
        uVar7 = 8;
LAB_00447dec:
        *(undefined2 *)(lVar14 + 0x442) = uVar7;
        goto LAB_00447df0;
      }
      if (uVar27 == 0x1000) goto LAB_00447de0;
    }
    *(undefined2 *)(lVar14 + 0x442) = 0;
  }
LAB_00447df0:
  if (local_268 != (undefined4 *)0x0) {
    *(undefined4 *)(lVar14 + 0x200) = *local_268;
    *(undefined4 *)(lVar14 + 0x202) = *(undefined4 *)((long)local_268 + 2);
  }
LAB_00446e34:
  FUN_0044063c(auStack_2c8);
  return;
}

