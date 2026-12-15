// 功能：功能未能确认；根据 (uint)*(byte *)((long)puVar21 + 6) 分派处理分支。
// rea decompile_all
// name: FUN_00445cf0
// address: 0x445cf0
// body: available
// range: 0x445cf0-0x44699f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00445cf0(long param_1,undefined1 *param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  bool bVar11;
  short sVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 uVar18;
  uint *puVar19;
  char *pcVar20;
  uint *puVar21;
  ulong uVar22;
  code *pcVar23;
  uint uVar24;
  code *local_70;
  undefined8 local_68;
  undefined8 local_60;
  code *local_58;
  code *local_50;
  uint local_18;
  uint local_14;
  ulong local_10;
  ulong local_8;
  
  if (0x1f < param_3) {
    if ((*(ulong *)(param_1 + 0x80) < 0x20) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x20) < param_2)) {
LAB_004468f8:
      pcVar20 = "\n\t\t packet exceeded snapshot";
      pcVar23 = *(code **)(param_1 + 0x98);
      goto LAB_004462e8;
    }
    pcVar23 = *(code **)(param_1 + 0x98);
    if (CONCAT11(*param_2,param_2[1]) != 1) {
      (*pcVar23)(param_1,"LSP-PING version %u packet not supported",CONCAT11(*param_2,param_2[1]));
      return;
    }
    if (*(int *)(param_1 + 0x28) < 1) {
      uVar15 = FUN_0046c6ac(&DAT_00492918,"unknown (%u)",param_2[4]);
      uVar24 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      (*pcVar23)(param_1,"LSP-PINGv%u, %s, seq %u, length: %u",1,uVar15,
                 uVar24 >> 0x10 | uVar24 << 0x10,param_3);
      return;
    }
    uVar15 = FUN_0046c6ac(&DAT_00492918,"unknown",param_2[4]);
    uVar3 = param_2[4];
    uVar16 = FUN_0046c6ac(&DAT_00492948,"unknown",param_2[5]);
    (*pcVar23)(param_1,"\n\tLSP-PINGv%u, msg-type: %s (%u), length: %u\n\t  reply-mode: %s (%u)",1,
               uVar15,uVar3,param_3,uVar16,param_2[5]);
    pcVar23 = *(code **)(param_1 + 0x98);
    if (((byte)param_2[6] < 0xd) && ((0x1d18UL >> ((ulong)(byte)param_2[6] & 0x3f) & 1) != 0)) {
      uVar15 = FUN_0046c6ac(&DAT_00492998,"unknown");
      (*pcVar23)(param_1,"\n\t  Return Code: %s %u (%u)\n\t  Return Subcode: (%u)",uVar15,param_2[7]
                 ,param_2[6]);
    }
    else {
      uVar15 = FUN_0046c6ac(&DAT_00492998,"unknown");
      (*pcVar23)(param_1,"\n\t  Return Code: %s (%u)\n\t  Return Subcode: (%u)",uVar15,param_2[6],
                 param_2[7]);
    }
    uVar24 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
             (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
    uVar10 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\t  Sender Handle: 0x%08x, Sequence: %u",uVar10 >> 0x10 | uVar10 << 0x10,
               uVar24 >> 0x10 | uVar24 << 0x10);
    uVar24 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
             (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
    local_10 = (ulong)(uVar24 >> 0x10 | uVar24 << 0x10);
    uVar24 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
             (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
    local_8 = (ulong)(uVar24 >> 0x10 | uVar24 << 0x10);
    (**(code **)(param_1 + 0x98))(param_1,"\n\t  Sender Timestamp: ");
    FUN_0046c2e4(param_1,&local_10);
    uVar24 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
             (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
    local_10 = (ulong)(uVar24 >> 0x10 | uVar24 << 0x10);
    uVar24 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
             (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
    local_8 = (ulong)(uVar24 >> 0x10 | uVar24 << 0x10);
    (**(code **)(param_1 + 0x98))(param_1,"Receiver Timestamp: ");
    if ((local_10 == 0) || (local_8 == 0)) {
      (**(code **)(param_1 + 0x98))(param_1,"no timestamp");
    }
    else {
      FUN_0046c2e4(param_1,&local_10);
    }
    puVar21 = (uint *)(param_2 + 0x20);
    param_3 = param_3 - 0x20;
    while( true ) {
      while( true ) {
        if (param_3 == 0) {
          return;
        }
        pcVar23 = *(code **)(param_1 + 0x98);
        if (param_3 < 4) goto LAB_00446990;
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar21)
           ) goto LAB_004468f8;
        bVar4 = *(byte *)((long)puVar21 + 2);
        sVar12 = CONCAT11((char)*puVar21,*(undefined1 *)((long)puVar21 + 1));
        bVar5 = *(byte *)((long)puVar21 + 3);
        local_14 = (uint)CONCAT11(bVar4,bVar5);
        uVar22 = (ulong)local_14;
        uVar15 = FUN_0046c6ac(&DAT_00492a88,"Unknown",sVar12);
        (*pcVar23)(param_1,"\n\t  %s TLV (%u), length: %u",uVar15,sVar12,local_14);
        puVar1 = puVar21 + 1;
        if (local_14 != 0) break;
        param_3 = param_3 - 4;
        puVar21 = puVar1;
      }
      if ((ulong)param_3 < uVar22 + 4) break;
      uVar17 = *(ulong *)(param_1 + 0x80);
      if ((uVar17 < uVar22) || ((uint *)(uVar17 - uVar22) < puVar1)) goto LAB_004468f8;
      if (sVar12 == 2) {
        pcVar23 = *(code **)(param_1 + 0x98);
        if (local_14 < 4) {
LAB_004466b4:
          (*pcVar23)(param_1,"\n\t      TLV is too short");
        }
        else {
          if ((uVar17 < 4) || ((uint *)(uVar17 - 4) < puVar1)) goto LAB_004468f8;
          uVar3 = *(undefined1 *)((long)puVar21 + 5);
          uVar24 = puVar21[1];
          uVar15 = FUN_0046c6ac(&DAT_00492bf8,"unknown",*(undefined1 *)((long)puVar21 + 6));
          (*pcVar23)(param_1,"\n\t    MTU: %u, Address-Type: %s (%u)",CONCAT11((char)uVar24,uVar3),
                     uVar15,*(undefined1 *)((long)puVar21 + 6));
          if (*(byte *)((long)puVar21 + 6) - 1 < 4) {
            pcVar23 = *(code **)(param_1 + 0x98);
            switch((uint)*(byte *)((long)puVar21 + 6)) {
            case 1:
              if (0xb < local_14) {
                if ((0xb < *(ulong *)(param_1 + 0x80)) &&
                   (puVar1 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
                  uVar15 = FUN_00410814(param_1,puVar21 + 2);
                  uVar16 = FUN_00410814(param_1,puVar21 + 3);
                  (*pcVar23)(param_1,"\n\t    Downstream IP: %s\n\t    Downstream Interface IP: %s",
                             uVar15,uVar16);
LAB_004467ac:
                  puVar19 = puVar21 + 4;
                  uVar24 = local_14 - 0xc;
                  goto LAB_004467b4;
                }
                goto LAB_004468f8;
              }
              break;
            case 2:
              if (0xb < local_14) {
                if ((0xb < *(ulong *)(param_1 + 0x80)) &&
                   (puVar1 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
                  uVar15 = FUN_00410814(param_1,puVar21 + 2);
                  uVar24 = (puVar21[3] & 0xff00ff00) >> 8 | (puVar21[3] & 0xff00ff) << 8;
                  (*pcVar23)(param_1,
                             "\n\t    Downstream IP: %s\n\t    Downstream Interface Index: 0x%08x",
                             uVar15,uVar24 >> 0x10 | uVar24 << 0x10);
                  goto LAB_004467ac;
                }
                goto LAB_004468f8;
              }
              break;
            case 3:
              if (0x23 < local_14) {
                if ((0x23 < *(ulong *)(param_1 + 0x80)) &&
                   (puVar1 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x24))) {
                  uVar15 = FUN_00411038(param_1,puVar21 + 2);
                  uVar16 = FUN_00411038(param_1,puVar21 + 6);
                  (*pcVar23)(param_1,"\n\t    Downstream IP: %s\n\t    Downstream Interface IP: %s",
                             uVar15,uVar16);
                  puVar19 = puVar21 + 10;
                  uVar24 = local_14 - 0x24;
                  goto LAB_004467b4;
                }
                goto LAB_004468f8;
              }
              break;
            case 4:
              if (0x17 < local_14) {
                if ((0x17 < *(ulong *)(param_1 + 0x80)) &&
                   (puVar1 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x18))) {
                  uVar15 = FUN_00411038(param_1,puVar21 + 2);
                  uVar24 = (puVar21[6] & 0xff00ff00) >> 8 | (puVar21[6] & 0xff00ff) << 8;
                  (*pcVar23)(param_1,
                             "\n\t    Downstream IP: %s\n\t    Downstream Interface Index: 0x%08x",
                             uVar15,uVar24 >> 0x10 | uVar24 << 0x10);
                  puVar19 = puVar21 + 7;
                  uVar24 = local_14 - 0x18;
                  goto LAB_004467b4;
                }
                goto LAB_004468f8;
              }
            }
            (*pcVar23)(param_1,"\n\t      TLV is too short");
          }
          else {
            puVar19 = puVar1;
            uVar24 = local_14;
LAB_004467b4:
            if (uVar24 < 4) {
              (**(code **)(param_1 + 0x98))(param_1,"\n\t      TLV is too short");
            }
            else if ((*(ulong *)(param_1 + 0x80) < 4) ||
                    ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_004468f8;
          }
        }
LAB_004460e8:
        bVar11 = true;
      }
      else {
        if (sVar12 < 3) {
          if (sVar12 == 1) {
            puVar19 = puVar1;
            uVar24 = local_14;
            do {
              pcVar23 = *(code **)(param_1 + 0x98);
              if (uVar24 < 4) {
LAB_004460d8:
                (*pcVar23)(param_1,"\n\t      TLV is too short");
                goto LAB_004460e8;
              }
              uVar22 = *(ulong *)(param_1 + 0x80);
              if ((uVar22 < 4) || ((uint *)(uVar22 - 4) < puVar19)) goto LAB_004468f8;
              puVar2 = puVar19 + 1;
              bVar6 = *(byte *)((long)puVar19 + 2);
              uVar13 = CONCAT11((char)*puVar19,*(undefined1 *)((long)puVar19 + 1));
              bVar7 = *(byte *)((long)puVar19 + 3);
              local_18 = (uint)CONCAT11(bVar6,bVar7);
              uVar17 = (ulong)local_18;
              if ((ulong)uVar24 < uVar17 + 4) goto LAB_004460d8;
              if ((uVar22 < uVar17) || ((uint *)(uVar22 - uVar17) < puVar2)) goto LAB_004468f8;
              uVar15 = FUN_0046c6ac(&DAT_00492b28,"Unknown",uVar13);
              (*pcVar23)(param_1,"\n\t    %s subTLV (%u), length: %u",uVar15,uVar13,local_18);
              switch(uVar13) {
              case 1:
              case 0xc:
                local_50 = *(code **)(param_1 + 0x98);
                if (local_18 == 5) {
                  uVar15 = FUN_00410814(param_1,puVar2);
                  uVar3 = (undefined1)puVar19[2];
LAB_00446274:
                  (*local_50)(param_1,&DAT_00492e20,uVar15,uVar3);
                  goto LAB_0044628c;
                }
                pcVar20 = "\n\t      invalid subTLV length, should be 5";
                goto LAB_00446238;
              case 2:
              case 0xd:
                local_50 = *(code **)(param_1 + 0x98);
                if (local_18 == 0x11) {
                  uVar15 = FUN_00411038(param_1,puVar2);
                  uVar3 = (undefined1)puVar19[5];
                  goto LAB_00446274;
                }
                pcVar20 = "\n\t      invalid subTLV length, should be 17";
LAB_00446238:
                (*local_50)(param_1,pcVar20);
                break;
              case 3:
                local_70 = *(code **)(param_1 + 0x98);
                if (local_18 == 0x14) {
                  local_68 = FUN_00410814(param_1,puVar2);
                  local_60 = FUN_00410814(param_1,puVar19 + 4);
                  uVar13 = CONCAT11(*(undefined1 *)((long)puVar19 + 0x16),
                                    *(undefined1 *)((long)puVar19 + 0x17));
                  uVar14 = CONCAT11(*(undefined1 *)((long)puVar19 + 10),
                                    *(undefined1 *)((long)puVar19 + 0xb));
                  uVar15 = FUN_00410814(param_1,puVar19 + 3);
                  goto LAB_00446384;
                }
                pcVar20 = "\n\t      invalid subTLV length, should be 20";
LAB_00446320:
                (*local_70)(param_1,pcVar20);
                break;
              case 4:
                local_70 = *(code **)(param_1 + 0x98);
                if (local_18 != 0x38) {
                  pcVar20 = "\n\t      invalid subTLV length, should be 56";
                  goto LAB_00446320;
                }
                local_68 = FUN_00411038(param_1,puVar2);
                local_60 = FUN_00411038(param_1,puVar19 + 10);
                uVar13 = CONCAT11(*(undefined1 *)((long)puVar19 + 0x3a),
                                  *(undefined1 *)((long)puVar19 + 0x3b));
                uVar14 = CONCAT11(*(undefined1 *)((long)puVar19 + 0x16),
                                  *(undefined1 *)((long)puVar19 + 0x17));
                uVar15 = FUN_00411038(param_1,puVar19 + 6);
LAB_00446384:
                (*local_70)(param_1,
                            "\n\t      tunnel end-point %s, tunnel sender %s, lsp-id 0x%04x\n\t      tunnel-id 0x%04x, extended tunnel-id %s"
                            ,local_68,local_60,uVar13,uVar14,uVar15);
                goto LAB_0044628c;
              case 6:
                local_58 = *(code **)(param_1 + 0x98);
                if (local_18 == 0xd) {
                  local_50 = (code *)FUN_0041c790(param_1,puVar2);
                  uVar15 = FUN_00410814(param_1,puVar19 + 3);
                  uVar3 = (undefined1)puVar19[4];
                  goto LAB_00446468;
                }
                pcVar20 = "\n\t      invalid subTLV length, should be 13";
LAB_00446434:
                (*local_58)(param_1,pcVar20);
                break;
              case 7:
                local_58 = *(code **)(param_1 + 0x98);
                if (local_18 != 0x19) {
                  pcVar20 = "\n\t      invalid subTLV length, should be 25";
                  goto LAB_00446434;
                }
                local_50 = (code *)FUN_0041c790(param_1,puVar2);
                uVar15 = FUN_00411038(param_1,puVar19 + 3);
                uVar3 = (undefined1)puVar19[7];
LAB_00446468:
                (*local_58)(param_1,"\n\t      RD: %s, %s/%u",local_50,uVar15,uVar3);
                goto LAB_0044628c;
              case 8:
                local_70 = *(code **)(param_1 + 0x98);
                if (local_18 != 0xe) {
LAB_004464d4:
                  pcVar20 = "\n\t      invalid subTLV length, should be 14";
                  goto LAB_00446320;
                }
                uVar15 = FUN_0041c790(param_1,puVar2);
                uVar10 = puVar19[3];
                uVar3 = *(undefined1 *)((long)puVar19 + 0xd);
                uVar8 = *(undefined1 *)((long)puVar19 + 0xe);
                uVar9 = *(undefined1 *)((long)puVar19 + 0xf);
                uVar16 = FUN_0046c6ac(&DAT_00471e48,"unknown",
                                      CONCAT11((char)puVar19[4],
                                               *(undefined1 *)((long)puVar19 + 0x11)));
                (*local_70)(param_1,
                            "\n\t      RD: %s, Sender VE ID: %u, Receiver VE ID: %u\n\t      Encapsulation Type: %s (%u)"
                            ,uVar15,CONCAT11((char)uVar10,uVar3),CONCAT11(uVar8,uVar9),uVar16,
                            CONCAT11((char)puVar19[4],*(undefined1 *)((long)puVar19 + 0x11)));
                goto LAB_0044628c;
              case 9:
                pcVar23 = *(code **)(param_1 + 0x98);
                if (local_18 == 10) {
                  uVar15 = FUN_00410814(param_1,puVar2);
                  uVar10 = (puVar19[2] & 0xff00ff00) >> 8 | (puVar19[2] & 0xff00ff) << 8;
                  uVar16 = FUN_0046c6ac(&DAT_00471e48,"unknown",
                                        CONCAT11((char)puVar19[3],
                                                 *(undefined1 *)((long)puVar19 + 0xd)));
                  (*pcVar23)(param_1,
                             "\n\t      Remote PE: %s\n\t      PW ID: 0x%08x, PW Type: %s (%u)",
                             uVar15,uVar10 >> 0x10 | uVar10 << 0x10,uVar16,
                             CONCAT11((char)puVar19[3],*(undefined1 *)((long)puVar19 + 0xd)));
                  goto LAB_0044628c;
                }
                (*pcVar23)(param_1,"\n\t      invalid subTLV length, should be 10");
                break;
              case 10:
                local_70 = *(code **)(param_1 + 0x98);
                if (local_18 != 0xe) goto LAB_004464d4;
                uVar15 = FUN_00410814(param_1,puVar2);
                uVar16 = FUN_00410814(param_1,puVar19 + 2);
                uVar10 = (puVar19[3] & 0xff00ff00) >> 8 | (puVar19[3] & 0xff00ff) << 8;
                uVar18 = FUN_0046c6ac(&DAT_00471e48,"unknown",
                                      CONCAT11((char)puVar19[4],
                                               *(undefined1 *)((long)puVar19 + 0x11)));
                (*local_70)(param_1,
                            "\n\t      Sender PE: %s, Remote PE: %s\n\t      PW ID: 0x%08x, PW Type: %s (%u)"
                            ,uVar15,uVar16,uVar10 >> 0x10 | uVar10 << 0x10,uVar18,
                            CONCAT11((char)puVar19[4],*(undefined1 *)((long)puVar19 + 0x11)));
LAB_0044628c:
                bVar11 = false;
                goto LAB_00446290;
              }
              bVar11 = true;
LAB_00446290:
              if ((1 < *(int *)(param_1 + 0x28)) || (bVar11)) {
                FUN_0046c5d8(param_1,puVar2,"\n\t      ",local_18);
              }
              if (((bVar7 & 3) != 0) &&
                 (uVar10 = bVar7 & 0xfffffffc | (uint)bVar6 << 8, local_18 = uVar10 + 4,
                 uVar24 < uVar10 + 8)) {
                pcVar23 = *(code **)(param_1 + 0x98);
                pcVar20 = "\n\t\t TLV is too short";
                goto LAB_004462e8;
              }
              puVar19 = (uint *)((long)puVar19 + (ulong)local_18);
              uVar24 = (uVar24 - local_18) - 4;
            } while (uVar24 != 0);
          }
          else {
LAB_00446054:
            if (*(int *)(param_1 + 0x28) < 2) {
              FUN_0046c5d8(param_1,puVar1,"\n\t    ",local_14);
            }
          }
        }
        else if (sVar12 == 5) {
          pcVar23 = *(code **)(param_1 + 0x98);
          if (local_14 < 4) goto LAB_004466b4;
          if ((uVar17 < 4) || ((uint *)(uVar17 - 4) < puVar21)) goto LAB_004468f8;
          uVar24 = (puVar21[1] & 0xff00ff00) >> 8 | (puVar21[1] & 0xff00ff) << 8;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar15 = FUN_0046c6ac(&DAT_00472768,"Unknown",uVar24);
          (*pcVar23)(param_1,"\n\t    Vendor: %s (0x%04x)",uVar15,uVar24);
        }
        else {
          if (sVar12 != 0xf) goto LAB_00446054;
          if (local_14 < 4) {
            (**(code **)(param_1 + 0x98))(param_1,"\n\t      TLV is too short");
            goto LAB_004460e8;
          }
          if ((uVar17 < 4) || ((uint *)(uVar17 - 4) < puVar21)) goto LAB_004468f8;
          uVar24 = (*puVar21 & 0xff00ff00) >> 8 | (*puVar21 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\t    BFD Discriminator 0x%08x",uVar24 >> 0x10 | uVar24 << 0x10);
        }
        bVar11 = false;
      }
      if ((1 < *(int *)(param_1 + 0x28)) || (bVar11)) {
        FUN_0046c5d8(param_1,puVar1,"\n\t    ",local_14);
      }
      if (((bVar5 & 3) != 0) &&
         (uVar24 = bVar5 & 0xfffffffc | (uint)bVar4 << 8, local_14 = uVar24 + 4,
         param_3 < uVar24 + 8)) break;
      puVar21 = (uint *)((long)puVar21 + (ulong)local_14 + 4);
      param_3 = (param_3 - 4) - local_14;
    }
  }
LAB_00446990:
  pcVar20 = "\n\t\t packet is too short";
  pcVar23 = *(code **)(param_1 + 0x98);
LAB_004462e8:
  (*pcVar23)(param_1,pcVar20);
  return;
}

