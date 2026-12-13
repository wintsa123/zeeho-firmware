// 功能：功能未能确认；可见将 0 写入 lVar21 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00231618
// address: 0x231618
// body: available
// range: 0x231618-0x231cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00231618(long *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined2 *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  long local_18;
  int local_c;
  int local_8;
  int local_4;
  
  iVar7 = FUN_0023fab0(param_2);
  local_c = FUN_0023fad8(param_2,2);
  if (local_c == 0) {
    puVar12 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar12 + 2;
    uVar2 = puVar12[1];
    uVar3 = *puVar12;
    FUN_0023fb10(param_2);
    uVar8 = FUN_0023fab0(param_2);
    local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar3,uVar2) + iVar7 + -2);
    if (local_c == 0) {
      local_c = FUN_0023ef28(param_1 + 1,param_2);
      if (local_c == 0) {
        local_c = FUN_0023fab8(param_2,uVar8);
        local_c = FUN_0023fad8(param_2,2);
        if (local_c == 0) {
          puVar12 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar12 + 2;
          uVar5 = CONCAT11(*puVar12,puVar12[1]);
          *(ushort *)(param_1 + 4) = uVar5;
          FUN_0023fb10(param_2);
          *param_1 = 0;
          lVar13 = FUN_0023dfd4((ulong)uVar5 << 4,&local_c);
          *param_1 = lVar13;
          if (local_c == 0) {
            local_18 = 0;
            while( true ) {
              uVar9 = (uint)(ushort)local_18;
              if (uVar5 <= uVar9) {
                return 0;
              }
              local_c = FUN_0023fad8(param_2,2);
              if (local_c != 0) break;
              puVar12 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar12 + 2;
              uVar2 = puVar12[1];
              uVar3 = *puVar12;
              FUN_0023fb10(param_2);
              uVar8 = FUN_0023fab0(param_2);
              local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar3,uVar2) + iVar7 + -2);
              if (local_c != 0) break;
              iVar10 = FUN_0023fab0(param_2);
              local_8 = FUN_0023fad8(param_2,2);
              iVar22 = local_8;
              if (local_8 == 0) {
                puVar12 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                uVar6 = CONCAT11(*puVar12,puVar12[1]);
                lVar20 = local_18 * 0x10;
                *(ushort *)(lVar13 + lVar20 + 8) = uVar6;
                FUN_0023fb10(param_2);
                *(undefined8 *)(lVar13 + lVar20) = 0;
                lVar19 = FUN_0023dfd4((uint)uVar6 * 0x28,&local_8);
                iVar22 = local_8;
                *(long *)(lVar13 + lVar20) = lVar19;
                if (local_8 == 0) {
                  for (lVar20 = 0; ((uint)lVar20 & 0xffff) < (uint)uVar6; lVar20 = lVar20 + 1) {
                    local_8 = FUN_0023fad8(param_2,2);
                    if (local_8 != 0) {
LAB_002318e4:
                      for (lVar21 = lVar19; lVar19 + lVar20 * 0x28 != lVar21; lVar21 = lVar21 + 0x28
                          ) {
                        FUN_00231498(lVar21);
                      }
                      if (lVar19 != 0) {
                        FUN_0023e068(lVar19);
                      }
                      iVar22 = local_8;
                      break;
                    }
                    puVar12 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                    uVar2 = puVar12[1];
                    uVar3 = *puVar12;
                    FUN_0023fb10(param_2);
                    uVar11 = FUN_0023fab0(param_2);
                    local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar3,uVar2) + iVar10);
                    if (local_8 != 0) goto LAB_002318e4;
                    local_4 = FUN_0023fad8(param_2,2);
                    if (local_4 == 0) {
                      puVar12 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                      lVar23 = lVar20 * 0x28;
                      lVar21 = lVar19 + lVar23;
                      *(ushort *)(lVar21 + 0x20) = CONCAT11(*puVar12,puVar12[1]);
                      FUN_0023fb10(param_2);
                      uVar4 = *(ushort *)(lVar21 + 0x20);
                      *(undefined8 *)(lVar19 + lVar23) = 0;
                      lVar14 = FUN_0023dfd4((ulong)uVar4 << 1,&local_4);
                      *(long *)(lVar19 + lVar23) = lVar14;
                      if (local_4 != 0) goto LAB_002319e0;
                      local_4 = FUN_0023fad8(param_2,(ulong)uVar4 << 1);
                      if (local_4 != 0) {
LAB_002319d0:
                        if (lVar14 != 0) {
                          FUN_0023e068(lVar14);
                        }
                        goto LAB_002319e0;
                      }
                      for (lVar23 = 0; uVar1 = (uint)lVar23 & 0xffff,
                          uVar1 <= uVar4 && uVar4 != uVar1; lVar23 = lVar23 + 1) {
                        puVar12 = *(undefined1 **)(param_2 + 8);
                        *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                        *(ushort *)(lVar14 + lVar23 * 2) = CONCAT11(*puVar12,puVar12[1]);
                      }
                      FUN_0023fb10(param_2);
                      local_4 = FUN_0023fad8(param_2,2);
                      if (local_4 != 0) goto LAB_002319d0;
                      puVar12 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                      *(ushort *)(lVar21 + 0x22) = CONCAT11(*puVar12,puVar12[1]);
                      FUN_0023fb10(param_2);
                      *(undefined8 *)(lVar21 + 8) = 0;
                      uVar1 = *(ushort *)(lVar21 + 0x22) - 1 & 0xffff;
                      lVar23 = FUN_0023dfd4((ulong)uVar1 << 1,&local_4);
                      *(long *)(lVar21 + 8) = lVar23;
                      if (local_4 != 0) goto LAB_002319d0;
                      local_4 = FUN_0023fad8(param_2,uVar1 << 1);
                      if (local_4 != 0) {
LAB_00231a94:
                        if (lVar23 != 0) {
                          FUN_0023e068(lVar23);
                        }
                        goto LAB_002319d0;
                      }
                      for (lVar15 = 0; ((uint)lVar15 & 0xffff) < uVar1; lVar15 = lVar15 + 1) {
                        puVar12 = *(undefined1 **)(param_2 + 8);
                        *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                        *(ushort *)(lVar23 + lVar15 * 2) = CONCAT11(*puVar12,puVar12[1]);
                      }
                      FUN_0023fb10(param_2);
                      local_4 = FUN_0023fad8(param_2,2);
                      if (local_4 != 0) goto LAB_00231a94;
                      puVar12 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                      *(ushort *)(lVar21 + 0x24) = CONCAT11(*puVar12,puVar12[1]);
                      FUN_0023fb10(param_2);
                      *(undefined8 *)(lVar21 + 0x10) = 0;
                      uVar4 = *(ushort *)(lVar21 + 0x24);
                      lVar15 = FUN_0023dfd4((ulong)uVar4 << 1,&local_4);
                      *(long *)(lVar21 + 0x10) = lVar15;
                      if (local_4 != 0) goto LAB_00231a94;
                      local_4 = FUN_0023fad8(param_2,(ulong)uVar4 << 1);
                      if (local_4 != 0) {
LAB_00231b5c:
                        if (lVar15 != 0) {
                          FUN_0023e068(lVar15);
                        }
                        goto LAB_00231a94;
                      }
                      for (lVar17 = 0; ((uint)lVar17 & 0xffff) < (uint)uVar4; lVar17 = lVar17 + 1) {
                        puVar12 = *(undefined1 **)(param_2 + 8);
                        *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                        *(ushort *)(lVar15 + lVar17 * 2) = CONCAT11(*puVar12,puVar12[1]);
                      }
                      FUN_0023fb10(param_2);
                      local_4 = FUN_0023fad8(param_2,2);
                      if (local_4 != 0) goto LAB_00231b5c;
                      puVar12 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                      *(ushort *)(lVar21 + 0x26) = CONCAT11(*puVar12,puVar12[1]);
                      FUN_0023fb10(param_2);
                      *(undefined8 *)(lVar21 + 0x18) = 0;
                      uVar4 = *(ushort *)(lVar21 + 0x26);
                      lVar17 = (ulong)uVar4 * 4;
                      lVar16 = FUN_0023dfd4(lVar17,&local_4);
                      *(long *)(lVar21 + 0x18) = lVar16;
                      if (local_4 != 0) goto LAB_00231b5c;
                      local_4 = FUN_0023fad8(param_2,(ulong)uVar4 << 2);
                      if (local_4 != 0) {
                        if (lVar16 != 0) {
                          FUN_0023e068(lVar16);
                        }
                        goto LAB_00231b5c;
                      }
                      for (puVar18 = (undefined2 *)(lVar16 + 2);
                          (undefined2 *)(lVar16 + lVar17 + 2) != puVar18; puVar18 = puVar18 + 2) {
                        puVar12 = *(undefined1 **)(param_2 + 8);
                        *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                        puVar18[-1] = CONCAT11(*puVar12,puVar12[1]);
                        *(undefined1 **)(param_2 + 8) = puVar12 + 4;
                        *puVar18 = CONCAT11(puVar12[2],puVar12[3]);
                      }
                      FUN_0023fb10(param_2);
                      local_8 = 0;
                    }
                    else {
LAB_002319e0:
                      local_8 = local_4;
                      if (local_4 != 0) goto LAB_002318e4;
                    }
                    local_8 = FUN_0023fab8(param_2,uVar11);
                  }
                }
              }
              local_18 = local_18 + 1;
              local_c = iVar22;
              if (iVar22 != 0) break;
              local_c = FUN_0023fab8(param_2,uVar8);
            }
            for (lVar19 = 0; ((uint)lVar19 & 0xffff) < uVar9; lVar19 = lVar19 + 1) {
              FUN_002314f4(lVar13 + lVar19 * 0x10);
            }
            if (lVar13 != 0) {
              FUN_0023e068(lVar13);
            }
          }
        }
        FUN_0023f184(param_1 + 1);
      }
    }
  }
  return local_c;
}

