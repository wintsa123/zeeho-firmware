// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00237540
// address: 0x237540
// body: available
// range: 0x237540-0x237bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00237540(long param_1,long param_2)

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
  long lVar18;
  undefined2 *puVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  long local_20;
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
    if ((local_c == 0) && (local_c = FUN_0023ef28(param_1,param_2), local_c == 0)) {
      local_c = FUN_0023fab8(param_2,uVar8);
      local_c = FUN_0023fad8(param_2,2);
      if (local_c == 0) {
        puVar12 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar12 + 2;
        uVar5 = CONCAT11(*puVar12,puVar12[1]);
        *(ushort *)(param_1 + 0x18) = uVar5;
        FUN_0023fb10(param_2);
        *(undefined8 *)(param_1 + 0x20) = 0;
        lVar13 = FUN_0023dfd4((ulong)uVar5 << 4,&local_c);
        *(long *)(param_1 + 0x20) = lVar13;
        if (local_c == 0) {
          local_20 = 0;
          while( true ) {
            uVar9 = (uint)(ushort)local_20;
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
            iVar21 = local_8;
            if (local_8 == 0) {
              puVar12 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar12 + 2;
              uVar6 = CONCAT11(*puVar12,puVar12[1]);
              *(ushort *)(lVar13 + local_20 * 0x10) = uVar6;
              lVar20 = lVar13 + local_20 * 0x10;
              FUN_0023fb10(param_2);
              *(undefined8 *)(lVar20 + 8) = 0;
              lVar14 = FUN_0023dfd4((uint)uVar6 * 0x28,&local_8);
              iVar21 = local_8;
              *(long *)(lVar20 + 8) = lVar14;
              if (local_8 == 0) {
                for (lVar20 = 0; ((uint)lVar20 & 0xffff) < (uint)uVar6; lVar20 = lVar20 + 1) {
                  local_8 = FUN_0023fad8(param_2,2);
                  if (local_8 != 0) {
LAB_00237808:
                    for (lVar22 = lVar14; lVar14 + lVar20 * 0x28 != lVar22; lVar22 = lVar22 + 0x28)
                    {
                      FUN_00236ec8(lVar22);
                    }
                    if (lVar14 != 0) {
                      FUN_0023e068(lVar14);
                    }
                    iVar21 = local_8;
                    break;
                  }
                  puVar12 = *(undefined1 **)(param_2 + 8);
                  *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                  uVar2 = puVar12[1];
                  uVar3 = *puVar12;
                  FUN_0023fb10(param_2);
                  uVar11 = FUN_0023fab0(param_2);
                  local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar3,uVar2) + iVar10);
                  if (local_8 != 0) goto LAB_00237808;
                  local_4 = FUN_0023fad8(param_2,2);
                  if (local_4 == 0) {
                    puVar12 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                    lVar23 = lVar20 * 0x28;
                    lVar22 = lVar14 + lVar23;
                    *(ushort *)(lVar22 + 0x20) = CONCAT11(*puVar12,puVar12[1]);
                    FUN_0023fb10(param_2);
                    uVar4 = *(ushort *)(lVar22 + 0x20);
                    *(undefined8 *)(lVar14 + lVar23) = 0;
                    lVar15 = FUN_0023dfd4((ulong)uVar4 << 1,&local_4);
                    *(long *)(lVar14 + lVar23) = lVar15;
                    if (local_4 != 0) goto LAB_00237904;
                    local_4 = FUN_0023fad8(param_2,(ulong)uVar4 << 1);
                    if (local_4 != 0) {
LAB_002378f4:
                      if (lVar15 != 0) {
                        FUN_0023e068();
                      }
                      goto LAB_00237904;
                    }
                    for (lVar23 = 0; uVar1 = (uint)lVar23 & 0xffff, uVar1 <= uVar4 && uVar4 != uVar1
                        ; lVar23 = lVar23 + 1) {
                      puVar12 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                      *(ushort *)(lVar15 + lVar23 * 2) = CONCAT11(*puVar12,puVar12[1]);
                    }
                    FUN_0023fb10(param_2);
                    local_4 = FUN_0023fad8(param_2,2);
                    if (local_4 != 0) goto LAB_002378f4;
                    puVar12 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                    *(ushort *)(lVar22 + 0x22) = CONCAT11(*puVar12,puVar12[1]);
                    FUN_0023fb10(param_2);
                    *(undefined8 *)(lVar22 + 8) = 0;
                    uVar1 = *(ushort *)(lVar22 + 0x22) - 1 & 0xffff;
                    lVar23 = FUN_0023dfd4((ulong)uVar1 << 1,&local_4);
                    *(long *)(lVar22 + 8) = lVar23;
                    if (local_4 != 0) goto LAB_002378f4;
                    local_4 = FUN_0023fad8(param_2,uVar1 << 1);
                    if (local_4 != 0) {
LAB_002379bc:
                      if (lVar23 != 0) {
                        FUN_0023e068(lVar23);
                      }
                      goto LAB_002378f4;
                    }
                    for (lVar16 = 0; ((uint)lVar16 & 0xffff) < uVar1; lVar16 = lVar16 + 1) {
                      puVar12 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                      *(ushort *)(lVar23 + lVar16 * 2) = CONCAT11(*puVar12,puVar12[1]);
                    }
                    FUN_0023fb10(param_2);
                    local_4 = FUN_0023fad8(param_2,2);
                    if (local_4 != 0) goto LAB_002379bc;
                    puVar12 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                    *(ushort *)(lVar22 + 0x24) = CONCAT11(*puVar12,puVar12[1]);
                    FUN_0023fb10(param_2);
                    *(undefined8 *)(lVar22 + 0x10) = 0;
                    uVar4 = *(ushort *)(lVar22 + 0x24);
                    lVar16 = FUN_0023dfd4((ulong)uVar4 << 1,&local_4);
                    *(long *)(lVar22 + 0x10) = lVar16;
                    if (local_4 != 0) goto LAB_002379bc;
                    local_4 = FUN_0023fad8(param_2,(ulong)uVar4 << 1);
                    if (local_4 != 0) {
LAB_00237a84:
                      if (lVar16 != 0) {
                        FUN_0023e068(lVar16);
                      }
                      goto LAB_002379bc;
                    }
                    for (lVar18 = 0; ((uint)lVar18 & 0xffff) < (uint)uVar4; lVar18 = lVar18 + 1) {
                      puVar12 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                      *(ushort *)(lVar16 + lVar18 * 2) = CONCAT11(*puVar12,puVar12[1]);
                    }
                    FUN_0023fb10(param_2);
                    local_4 = FUN_0023fad8(param_2,2);
                    if (local_4 != 0) goto LAB_00237a84;
                    puVar12 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                    *(ushort *)(lVar22 + 0x26) = CONCAT11(*puVar12,puVar12[1]);
                    FUN_0023fb10(param_2);
                    *(undefined8 *)(lVar22 + 0x18) = 0;
                    uVar4 = *(ushort *)(lVar22 + 0x26);
                    lVar18 = (ulong)uVar4 * 4;
                    lVar17 = FUN_0023dfd4(lVar18,&local_4);
                    *(long *)(lVar22 + 0x18) = lVar17;
                    if (local_4 != 0) goto LAB_00237a84;
                    local_4 = FUN_0023fad8(param_2,(ulong)uVar4 << 2);
                    if (local_4 != 0) {
                      if (lVar17 != 0) {
                        FUN_0023e068(lVar17);
                      }
                      goto LAB_00237a84;
                    }
                    for (puVar19 = (undefined2 *)(lVar17 + 2);
                        (undefined2 *)(lVar17 + lVar18 + 2) != puVar19; puVar19 = puVar19 + 2) {
                      puVar12 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar12 + 2;
                      puVar19[-1] = CONCAT11(*puVar12,puVar12[1]);
                      *(undefined1 **)(param_2 + 8) = puVar12 + 4;
                      *puVar19 = CONCAT11(puVar12[2],puVar12[3]);
                    }
                    FUN_0023fb10(param_2);
                    local_8 = 0;
                  }
                  else {
LAB_00237904:
                    local_8 = local_4;
                    if (local_4 != 0) goto LAB_00237808;
                  }
                  local_8 = FUN_0023fab8(param_2,uVar11);
                }
              }
            }
            local_20 = local_20 + 1;
            local_c = iVar21;
            if (iVar21 != 0) break;
            local_c = FUN_0023fab8(param_2,uVar8);
          }
          for (lVar20 = 0; ((uint)lVar20 & 0xffff) < uVar9; lVar20 = lVar20 + 1) {
            FUN_00236f24(lVar13 + lVar20 * 0x10);
          }
          if (lVar13 != 0) {
            FUN_0023e068(lVar13);
          }
        }
      }
      FUN_0023f184(param_1);
    }
  }
  return local_c;
}

