// 功能：功能未能确认；根据 *(undefined1 *)(puVar21 + 2) 分派处理分支。
// rea decompile_all
// name: FUN_00230178
// address: 0x230178
// body: available
// range: 0x230178-0x230b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00230178(long param_1,long *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 *puVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  uint uVar25;
  undefined8 *puVar26;
  undefined8 *local_18;
  uint local_10;
  uint local_c;
  long local_8;
  
  if (param_2 == (long *)0x0) {
    iVar6 = FUN_0023e074(0x1a66);
    return iVar6;
  }
  iVar6 = FUN_00230114(&local_8);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = FUN_0023fab0(param_1);
  uVar7 = FUN_0023fab8(param_1,iVar6 + 4);
  if ((uVar7 != 0) || (uVar7 = FUN_0023fad8(param_1,2), uVar7 != 0)) goto LAB_0023035c;
  puVar16 = *(undefined1 **)(param_1 + 8);
  *(undefined1 **)(param_1 + 8) = puVar16 + 2;
  uVar1 = puVar16[1];
  uVar2 = *puVar16;
  FUN_0023fb10(param_1);
  if (CONCAT11(uVar2,uVar1) != 0) {
    uVar8 = FUN_0023fab0(param_1);
    uVar7 = FUN_0023fab8(param_1,iVar6 + (uint)CONCAT11(uVar2,uVar1));
    if ((uVar7 != 0) || (uVar7 = FUN_0023f320(local_8 + 0x18,5,param_1), uVar7 != 0))
    goto LAB_0023035c;
    FUN_0023fab8(param_1,uVar8);
  }
  uVar7 = FUN_0023fad8(param_1,2);
  if (uVar7 != 0) goto LAB_00230350;
  puVar16 = *(undefined1 **)(param_1 + 8);
  *(undefined1 **)(param_1 + 8) = puVar16 + 2;
  uVar1 = puVar16[1];
  uVar2 = *puVar16;
  FUN_0023fb10(param_1);
  if (CONCAT11(uVar2,uVar1) == 0) {
LAB_0023041c:
    uVar7 = FUN_0023fad8(param_1,2);
    if (uVar7 != 0) goto LAB_002304f0;
    puVar16 = *(undefined1 **)(param_1 + 8);
    *(undefined1 **)(param_1 + 8) = puVar16 + 2;
    uVar1 = puVar16[1];
    uVar2 = *puVar16;
    FUN_0023fb10(param_1);
    if (CONCAT11(uVar2,uVar1) == 0) {
LAB_00230768:
      uVar7 = FUN_0023fad8(param_1,2);
      if (uVar7 == 0) {
        puVar16 = *(undefined1 **)(param_1 + 8);
        *(undefined1 **)(param_1 + 8) = puVar16 + 2;
        uVar1 = *puVar16;
        uVar2 = puVar16[1];
        FUN_0023fb10(param_1);
        if (CONCAT11(uVar1,uVar2) == 0) {
          *(undefined4 *)(local_8 + 0xc) = 0;
        }
        else {
          *(uint *)(local_8 + 0xc) = (uint)CONCAT11(uVar1,uVar2) + iVar6;
        }
        *param_2 = local_8;
        return 0;
      }
      if (*(char *)(local_8 + 0x7a) != '\0') {
        FUN_00230050();
      }
    }
    else {
      uVar8 = FUN_0023fab0(param_1);
      uVar7 = FUN_0023fab8(param_1,iVar6 + (uint)CONCAT11(uVar2,uVar1));
      lVar5 = local_8;
      if (uVar7 == 0) {
        iVar9 = FUN_0023fab0(param_1);
        local_10 = FUN_0023fad8(param_1,2);
        uVar7 = local_10;
        if (local_10 == 0) {
          puVar16 = *(undefined1 **)(param_1 + 8);
          *(undefined1 **)(param_1 + 8) = puVar16 + 2;
          uVar1 = puVar16[1];
          uVar2 = *puVar16;
          FUN_0023fb10(param_1);
          uVar10 = FUN_0023fab0(param_1);
          local_10 = FUN_0023fab8(param_1,(uint)CONCAT11(uVar2,uVar1) + iVar9);
          if (local_10 == 0) {
            local_10 = FUN_0023ef28(lVar5 + 0x60,param_1);
            if (local_10 != 0) goto LAB_002304e8;
            local_10 = FUN_0023fab8(param_1,uVar10);
            local_10 = FUN_0023fad8(param_1,2);
            if (local_10 != 0) {
LAB_002307e8:
              FUN_0023f184(lVar5 + 0x60);
              goto LAB_002304e8;
            }
            puVar16 = *(undefined1 **)(param_1 + 8);
            *(undefined1 **)(param_1 + 8) = puVar16 + 2;
            uVar3 = CONCAT11(*puVar16,puVar16[1]);
            *(ushort *)(lVar5 + 0x78) = uVar3;
            FUN_0023fb10(param_1);
            *(undefined8 *)(lVar5 + 0x58) = 0;
            puVar18 = (undefined8 *)FUN_0023dfd4((ulong)(uint)uVar3 << 4,&local_10);
            *(undefined8 **)(lVar5 + 0x58) = puVar18;
            if (local_10 != 0) goto LAB_002307e8;
            puVar26 = puVar18;
            for (uVar7 = 0; uVar3 != uVar7; uVar7 = uVar7 + 1 & 0xffff) {
              local_10 = FUN_0023fad8(param_1,2);
              if (local_10 != 0) {
LAB_002307cc:
                for (local_18 = puVar18; puVar18 + (ulong)uVar7 * 2 != local_18;
                    local_18 = local_18 + 2) {
                  FUN_0022ffe0(local_18);
                }
                if (puVar18 != (undefined8 *)0x0) {
                  FUN_0023e068(puVar18);
                }
                goto LAB_002307e8;
              }
              puVar16 = *(undefined1 **)(param_1 + 8);
              *(undefined1 **)(param_1 + 8) = puVar16 + 2;
              uVar1 = puVar16[1];
              uVar2 = *puVar16;
              FUN_0023fb10(param_1);
              uVar10 = FUN_0023fab0(param_1);
              local_10 = FUN_0023fab8(param_1,(uint)CONCAT11(uVar2,uVar1) + iVar9);
              if (local_10 != 0) goto LAB_002307cc;
              iVar11 = FUN_0023fab0(param_1);
              local_c = FUN_0023fad8(param_1,2);
              uVar22 = local_c;
              if (local_c == 0) {
                puVar16 = *(undefined1 **)(param_1 + 8);
                *(undefined1 **)(param_1 + 8) = puVar16 + 2;
                uVar4 = CONCAT11(*puVar16,puVar16[1]);
                *(ushort *)(puVar26 + 1) = uVar4;
                FUN_0023fb10(param_1);
                *puVar26 = 0;
                puVar19 = (undefined8 *)FUN_0023dfd4((uint)uVar4 * 0x18,&local_c);
                uVar22 = local_c;
                *puVar26 = puVar19;
                if (local_c == 0) {
                  puVar21 = puVar19;
                  for (uVar25 = 0; uVar4 != uVar25; uVar25 = uVar25 + 1 & 0xffff) {
                    local_c = FUN_0023fad8(param_1,2);
                    if (local_c != 0) {
LAB_00230908:
                      for (puVar21 = puVar19; puVar19 + (ulong)uVar25 * 3 != puVar21;
                          puVar21 = puVar21 + 3) {
                        if (*(char *)(puVar21 + 2) == '\x03') {
                          FUN_0023f98c(*puVar21);
                        }
                      }
                      if (puVar19 != (undefined8 *)0x0) {
                        FUN_0023e068(puVar19);
                      }
                      uVar22 = local_c;
                      break;
                    }
                    puVar16 = *(undefined1 **)(param_1 + 8);
                    *(undefined1 **)(param_1 + 8) = puVar16 + 2;
                    uVar1 = *puVar16;
                    uVar2 = puVar16[1];
                    FUN_0023fb10(param_1);
                    uVar12 = FUN_0023fab0(param_1);
                    local_c = FUN_0023fab8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar11);
                    if (local_c != 0) goto LAB_00230908;
                    iVar13 = FUN_0023fab0(param_1);
                    uVar14 = FUN_0023fad8(param_1,2);
                    if (uVar14 != 0) goto LAB_00230ae4;
                    lVar20 = *(long *)(param_1 + 8);
                    *(long *)(param_1 + 8) = lVar20 + 2;
                    *(undefined1 *)(puVar21 + 2) = *(undefined1 *)(lVar20 + 1);
                    FUN_0023fb10(param_1);
                    switch(*(undefined1 *)(puVar21 + 2)) {
                    case 1:
                    case 2:
                      uVar14 = FUN_0023fad8(param_1,2);
                      if (uVar14 != 0) break;
                      puVar16 = *(undefined1 **)(param_1 + 8);
                      *(undefined1 **)(param_1 + 8) = puVar16 + 2;
                      *(ushort *)puVar21 = CONCAT11(*puVar16,puVar16[1]);
LAB_00230a00:
                      FUN_0023fb10(param_1);
LAB_00230a98:
                      local_c = 0;
                      goto LAB_00230a9c;
                    case 3:
                      uVar14 = FUN_0023fad8(param_1,4);
                      if (uVar14 == 0) {
                        puVar16 = *(undefined1 **)(param_1 + 8);
                        *(undefined1 **)(param_1 + 8) = puVar16 + 2;
                        *(ushort *)(puVar21 + 1) = CONCAT11(*puVar16,puVar16[1]);
                        *(undefined1 **)(param_1 + 8) = puVar16 + 4;
                        uVar1 = puVar16[2];
                        uVar2 = puVar16[3];
                        FUN_0023fb10(param_1);
                        uVar15 = FUN_0023fab0(param_1);
                        uVar14 = FUN_0023fab8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar13);
                        if ((uVar14 == 0) && (uVar14 = FUN_0023f7f4(puVar21,param_1), uVar14 == 0))
                        {
                          FUN_0023fab8(param_1,uVar15);
                          goto LAB_00230a98;
                        }
                      }
                      break;
                    case 4:
                      uVar14 = FUN_0023fad8(param_1,2);
                      if (uVar14 == 0) {
                        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 2;
                        goto LAB_00230a00;
                      }
                      break;
                    default:
                      uVar14 = FUN_0023e074(0x157f);
                    }
LAB_00230ae4:
                    local_c = uVar14;
                    if (uVar14 != 0) goto LAB_00230908;
LAB_00230a9c:
                    puVar21 = puVar21 + 3;
                    local_c = FUN_0023fab8(param_1,uVar12);
                  }
                }
              }
              puVar26 = puVar26 + 2;
              local_10 = uVar22;
              if (uVar22 != 0) goto LAB_002307cc;
              local_10 = FUN_0023fab8(param_1,uVar10);
            }
            *(undefined1 *)(lVar5 + 0x7a) = 1;
          }
          else {
LAB_002304e8:
            uVar7 = local_10;
            if (local_10 != 0) goto LAB_002304f0;
          }
          FUN_0023fab8(param_1,uVar8);
          goto LAB_00230768;
        }
      }
    }
LAB_002304f0:
    if (*(char *)(local_8 + 0x52) != '\0') {
      FUN_002300a8();
    }
  }
  else {
    uVar8 = FUN_0023fab0(param_1);
    uVar7 = FUN_0023fab8(param_1,iVar6 + (uint)CONCAT11(uVar2,uVar1));
    lVar5 = local_8;
    if (uVar7 == 0) {
      iVar9 = FUN_0023fab0(param_1);
      local_10 = FUN_0023fad8(param_1,2);
      uVar7 = local_10;
      if (local_10 == 0) {
        puVar16 = *(undefined1 **)(param_1 + 8);
        *(undefined1 **)(param_1 + 8) = puVar16 + 2;
        uVar1 = puVar16[1];
        uVar2 = *puVar16;
        FUN_0023fb10(param_1);
        uVar10 = FUN_0023fab0(param_1);
        local_10 = FUN_0023fab8(param_1,(uint)CONCAT11(uVar2,uVar1) + iVar9);
        if (local_10 == 0) {
          local_10 = FUN_0023ef28(lVar5 + 0x38,param_1);
          if (local_10 != 0) goto LAB_00230348;
          local_10 = FUN_0023fab8(param_1,uVar10);
          local_10 = FUN_0023fad8(param_1,2);
          if (local_10 != 0) {
LAB_00230534:
            FUN_0023f184(lVar5 + 0x38);
            goto LAB_00230348;
          }
          puVar16 = *(undefined1 **)(param_1 + 8);
          *(undefined1 **)(param_1 + 8) = puVar16 + 2;
          uVar3 = CONCAT11(*puVar16,puVar16[1]);
          *(ushort *)(lVar5 + 0x50) = uVar3;
          FUN_0023fb10(param_1);
          *(undefined8 *)(lVar5 + 0x30) = 0;
          lVar20 = FUN_0023dfd4((ulong)(uint)uVar3 << 4,&local_10);
          *(long *)(lVar5 + 0x30) = lVar20;
          if (local_10 != 0) goto LAB_00230534;
          for (lVar23 = 0; uVar7 = (uint)lVar23 & 0xffff, uVar7 < uVar3; lVar23 = lVar23 + 1) {
            local_10 = FUN_0023fad8(param_1,2);
            if (local_10 != 0) {
LAB_0023051c:
              for (lVar23 = 0; ((uint)lVar23 & 0xffff) < uVar7; lVar23 = lVar23 + 1) {
                if (*(long *)(lVar20 + lVar23 * 0x10) != 0) {
                  FUN_0023e068();
                  *(undefined8 *)(lVar20 + lVar23 * 0x10) = 0;
                }
              }
              if (lVar20 != 0) {
                FUN_0023e068(lVar20);
              }
              goto LAB_00230534;
            }
            puVar16 = *(undefined1 **)(param_1 + 8);
            *(undefined1 **)(param_1 + 8) = puVar16 + 2;
            uVar1 = *puVar16;
            uVar2 = puVar16[1];
            FUN_0023fb10(param_1);
            uVar10 = FUN_0023fab0(param_1);
            local_10 = FUN_0023fab8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar9);
            if (local_10 != 0) goto LAB_0023051c;
            local_c = FUN_0023fad8(param_1,2);
            if (local_c == 0) {
              puVar16 = *(undefined1 **)(param_1 + 8);
              lVar24 = lVar23 * 0x10;
              *(undefined1 **)(param_1 + 8) = puVar16 + 2;
              uVar4 = CONCAT11(*puVar16,puVar16[1]);
              uVar22 = (uint)uVar4;
              *(ushort *)(lVar20 + lVar24 + 8) = uVar4;
              FUN_0023fb10(param_1);
              *(undefined8 *)(lVar20 + lVar24) = 0;
              if (uVar22 != 0) {
                lVar17 = FUN_0023dfd4((ulong)uVar22 << 1,&local_c);
                *(long *)(lVar20 + lVar24) = lVar17;
                if (local_c == 0) {
                  local_c = FUN_0023fad8(param_1,(ulong)uVar4 << 1);
                  if (local_c == 0) {
                    lVar24 = 0;
                    do {
                      puVar16 = *(undefined1 **)(param_1 + 8);
                      *(undefined1 **)(param_1 + 8) = puVar16 + 2;
                      *(ushort *)(lVar17 + lVar24 * 2) = CONCAT11(*puVar16,puVar16[1]);
                      lVar24 = lVar24 + 1;
                    } while (((uint)lVar24 & 0xffff) < uVar22);
                    FUN_0023fb10(param_1);
                    goto LAB_002305cc;
                  }
                  if (lVar17 != 0) {
                    FUN_0023e068(lVar17);
                  }
                }
                goto LAB_00230630;
              }
LAB_002305cc:
              local_10 = 0;
            }
            else {
LAB_00230630:
              local_10 = local_c;
              if (local_c != 0) goto LAB_0023051c;
            }
            local_10 = FUN_0023fab8(param_1,uVar10);
          }
          *(undefined1 *)(lVar5 + 0x52) = 1;
        }
        else {
LAB_00230348:
          uVar7 = local_10;
          if (local_10 != 0) goto LAB_00230350;
        }
        FUN_0023fab8(param_1,uVar8);
        goto LAB_0023041c;
      }
    }
  }
LAB_00230350:
  FUN_0023f668(local_8 + 0x18);
LAB_0023035c:
  if (local_8 != 0) {
    FUN_0023e068();
  }
  return uVar7;
}

