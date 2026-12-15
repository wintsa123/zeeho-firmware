// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0023e2c0
// address: 0x23e2c0
// body: available
// range: 0x23e2c0-0x23e6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023e2c0(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  uint local_1c;
  int local_8;
  int local_4;
  
  iVar6 = FUN_0023fab0(param_2);
  local_8 = FUN_0023fad8(param_2,2);
  iVar18 = local_8;
  if (local_8 == 0) {
    puVar10 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar10 + 2;
    uVar1 = *puVar10;
    uVar2 = puVar10[1];
    FUN_0023fb10(param_2);
    *param_1 = 0;
    lVar11 = FUN_0023dfd4((uint)CONCAT11(uVar1,uVar2) * 0x28,&local_8);
    iVar18 = local_8;
    *param_1 = lVar11;
    if (local_8 == 0) {
      *(undefined2 *)(param_1 + 1) = 0;
      for (local_1c = 0; local_1c != CONCAT11(uVar1,uVar2); local_1c = local_1c + 1 & 0xffff) {
        local_8 = FUN_0023fad8(param_2,6);
        if (local_8 != 0) goto LAB_0023e3ac;
        puVar12 = *(uint **)(param_2 + 8);
        uVar4 = *(ushort *)(param_1 + 1);
        *(uint **)(param_2 + 8) = puVar12 + 1;
        uVar14 = (*puVar12 & 0xff00ff00) >> 8 | (*puVar12 & 0xff00ff) << 8;
        *(uint *)(lVar11 + (ulong)uVar4 * 0x28) = uVar14 >> 0x10 | uVar14 << 0x10;
        *(long *)(param_2 + 8) = (long)puVar12 + 6;
        uVar3 = *(undefined1 *)((long)puVar12 + 5);
        uVar14 = puVar12[1];
        FUN_0023fb10(param_2);
        uVar7 = FUN_0023fab0(param_2);
        local_8 = FUN_0023fab8(param_2,(uint)CONCAT11((char)uVar14,uVar3) + iVar6);
        if (local_8 != 0) goto LAB_0023e3ac;
        uVar4 = *(ushort *)(param_1 + 1);
        iVar8 = FUN_0023fab0(param_2);
        local_4 = FUN_0023fad8(param_2,2);
        iVar19 = local_4;
        if (local_4 == 0) {
          lVar15 = lVar11 + (ulong)uVar4 * 0x28;
          puVar10 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar10 + 2;
          iVar19 = (uint)CONCAT11(*puVar10,puVar10[1]) + iVar8;
          FUN_0023fb10(param_2);
          if (iVar8 == iVar19) {
            *(undefined8 *)(lVar15 + 0x10) = 0;
            *(undefined4 *)(lVar15 + 0x18) = 0xffff0000;
            *(undefined2 *)(lVar15 + 0x1c) = 0;
LAB_0023e4f8:
            local_4 = FUN_0023fad8(param_2,2);
            if (local_4 == 0) {
              puVar10 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar10 + 2;
              uVar14 = (uint)CONCAT11(*puVar10,puVar10[1]);
              *(ushort *)(lVar15 + 0x20) = CONCAT11(*puVar10,puVar10[1]);
              if ((uVar14 == 0) && (*(short *)(lVar15 + 0x1c) == 0)) {
                local_4 = 0xffff;
              }
              else {
                FUN_0023fb10(param_2);
                *(undefined8 *)(lVar15 + 8) = 0;
                lVar13 = FUN_0023dfd4(uVar14 * 0x18,&local_4);
                iVar19 = local_4;
                *(long *)(lVar15 + 8) = lVar13;
                if (local_4 == 0) {
                  lVar17 = lVar13;
                  for (uVar16 = 0; uVar14 != uVar16; uVar16 = uVar16 + 1 & 0xffff) {
                    local_4 = FUN_0023fad8(param_2,6);
                    if (local_4 != 0) {
LAB_0023e5f8:
                      lVar17 = lVar13 + (ulong)uVar16 * 0x18;
                      for (; lVar13 != lVar17; lVar13 = lVar13 + 0x18) {
                        FUN_0023e194(lVar13);
                      }
                      if (*(long *)(lVar15 + 8) != 0) {
                        FUN_0023e068();
                        *(undefined8 *)(lVar15 + 8) = 0;
                      }
                      goto LAB_0023e548;
                    }
                    puVar12 = *(uint **)(param_2 + 8);
                    *(uint **)(param_2 + 8) = puVar12 + 1;
                    uVar5 = (*puVar12 & 0xff00ff00) >> 8 | (*puVar12 & 0xff00ff) << 8;
                    *(uint *)(lVar17 + 0x10) = uVar5 >> 0x10 | uVar5 << 0x10;
                    *(long *)(param_2 + 8) = (long)puVar12 + 6;
                    uVar5 = puVar12[1];
                    uVar3 = *(undefined1 *)((long)puVar12 + 5);
                    FUN_0023fb10(param_2);
                    uVar9 = FUN_0023fab0(param_2);
                    local_4 = FUN_0023fab8(param_2,(uint)CONCAT11((char)uVar5,uVar3) + iVar8);
                    if (local_4 != 0) goto LAB_0023e5f8;
                    local_4 = FUN_0023e078(lVar17,param_2);
                    lVar17 = lVar17 + 0x18;
                    if (local_4 != 0) goto LAB_0023e5f8;
                    local_4 = FUN_0023fab8(param_2,uVar9);
                  }
                  goto LAB_0023e5ac;
                }
              }
            }
LAB_0023e548:
            FUN_0023e194(lVar15 + 0x10);
          }
          else {
            uVar9 = FUN_0023fab0(param_2);
            local_4 = FUN_0023fab8(param_2,iVar19);
            if ((local_4 == 0) && (local_4 = FUN_0023e078(lVar15 + 0x10,param_2), local_4 == 0)) {
              local_4 = FUN_0023fab8(param_2,uVar9);
              goto LAB_0023e4f8;
            }
          }
          iVar19 = local_4;
        }
LAB_0023e5ac:
        local_8 = iVar19;
        if (iVar19 == 0) {
          *(short *)(param_1 + 1) = (short)param_1[1] + 1;
        }
        else if (iVar19 != 0xffff) {
LAB_0023e3ac:
          for (uVar14 = 0; uVar14 < *(ushort *)(param_1 + 1); uVar14 = uVar14 + 1 & 0xffff) {
            FUN_0023e1c8(lVar11 + (ulong)uVar14 * 0x28 + 8);
          }
          if (*param_1 != 0) {
            FUN_0023e068();
            *param_1 = 0;
          }
          return local_8;
        }
        local_8 = FUN_0023fab8(param_2,uVar7);
      }
    }
  }
  return iVar18;
}

