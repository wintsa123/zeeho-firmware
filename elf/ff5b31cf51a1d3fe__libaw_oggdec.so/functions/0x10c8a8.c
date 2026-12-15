// 功能：功能未能确认；可见对 AudioOGGaw_v_block_alloc、AudioOGGaw_v_book_decode 的调用。
// rea decompile_all
// name: FUN_0010c8a8
// address: 0x10c8a8
// body: available
// range: 0x10c8a8-0x10cb8b inclusive
// range: 0x10cb90-0x10cbeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010c8a8(long param_1,undefined8 *param_2,long *param_3,int param_4,code *param_5)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  int *piVar12;
  long local_48;
  long local_20;
  int local_10;
  int local_c;
  
  piVar12 = (int *)*param_2;
  iVar2 = *(int *)(param_1 + 0x44) >> 1;
  if (piVar12[1] < iVar2) {
    iVar2 = piVar12[1];
  }
  if (0 < iVar2 - *piVar12) {
    plVar1 = (long *)(param_1 + 0xac);
    iVar3 = piVar12[2];
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = (iVar2 - *piVar12) / iVar3;
    }
    iVar2 = *(int *)param_2[4];
    iVar6 = 0;
    if (iVar2 != 0) {
      iVar6 = (iVar2 + iVar4 + -1) / iVar2;
    }
    if (0 < param_4) {
      lVar11 = 0;
      do {
        lVar7 = AudioOGGaw_v_block_alloc(param_1,iVar6 << 3);
        plVar1[lVar11] = lVar7;
        lVar11 = lVar11 + 1;
      } while (lVar11 != (ulong)(param_4 - 1) + 1);
    }
    iVar6 = *(int *)(param_2 + 2);
    if (0 < iVar6) {
      lVar11 = (ulong)(param_4 - 1) + 1;
      local_48 = 0;
      do {
        uVar5 = (uint)local_48;
        if (0 < iVar4) {
          lVar7 = 0;
          local_10 = 0;
          do {
            if ((local_48 == 0) && (0 < param_4)) {
              lVar8 = 0;
              do {
                iVar6 = AudioOGGaw_v_book_decode(param_2[4],param_1 + 8);
                if (iVar6 == -1) {
                  return 0;
                }
                *(undefined8 *)(plVar1[lVar8] + lVar7) =
                     *(undefined8 *)(param_2[7] + (long)iVar6 * 8);
                plVar9 = plVar1 + lVar8;
                lVar8 = lVar8 + 1;
                if (*(long *)(*plVar9 + lVar7) == 0) {
                  return 0;
                }
              } while (lVar11 != lVar8);
            }
            if (local_10 < iVar4 && 0 < iVar2) {
              local_20 = 0;
              local_c = local_10 * iVar3;
              do {
                if (0 < param_4) {
                  plVar9 = plVar1;
                  plVar10 = param_3;
                  do {
                    lVar8 = *plVar9;
                    plVar9 = plVar9 + 1;
                    lVar8 = (long)*(int *)(*(long *)(lVar8 + lVar7) + local_20 * 4);
                    if ((((1 << (ulong)(uVar5 & 0x1f) & piVar12[lVar8 + 5]) != 0) &&
                        (lVar8 = *(long *)(*(long *)(param_2[5] + lVar8 * 8) + local_48 * 8),
                        lVar8 != 0)) &&
                       (iVar6 = (*param_5)(lVar8,*plVar10 + (long)(local_c + *piVar12) * 4,
                                           param_1 + 8,iVar3,0xfffffff8), iVar6 == -1)) {
                      return 0;
                    }
                    plVar10 = plVar10 + 1;
                  } while (plVar1 + lVar11 != plVar9);
                }
                local_10 = local_10 + 1;
                local_c = local_c + iVar3;
                iVar6 = (int)local_20;
                local_20 = local_20 + 1;
              } while (iVar6 + 1 < iVar2 && local_10 < iVar4);
            }
            lVar7 = lVar7 + 8;
          } while (local_10 < iVar4);
          iVar6 = *(int *)(param_2 + 2);
        }
        local_48 = local_48 + 1;
      } while ((int)(uVar5 + 1) < iVar6);
    }
  }
  return 0;
}

