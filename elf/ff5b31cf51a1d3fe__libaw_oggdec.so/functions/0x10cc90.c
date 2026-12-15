// 功能：功能未能确认；可见对 AudioOGGaw_v_block_alloc、AudioOGGaw_v_book_decode 的调用。
// rea decompile_all
// name: AudioOGGres2_inverse
// address: 0x10cc90
// body: available
// range: 0x10cc90-0x10cd3b inclusive
// range: 0x10cd40-0x10ce83 inclusive
// range: 0x10ce88-0x10ceb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioOGGres2_inverse(long param_1,undefined8 *param_2,undefined8 param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  int *piVar13;
  long local_28;
  
  piVar13 = (int *)*param_2;
  iVar1 = param_5 * *(int *)(param_1 + 0x44) >> 1;
  if (piVar13[1] < iVar1) {
    iVar1 = piVar13[1];
  }
  if (0 < iVar1 - *piVar13) {
    iVar5 = piVar13[2];
    iVar2 = 0;
    if (iVar5 != 0) {
      iVar2 = (iVar1 - *piVar13) / iVar5;
    }
    iVar1 = *(int *)param_2[4];
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = (iVar1 + iVar2 + -1) / iVar1;
    }
    plVar9 = (long *)AudioOGGaw_v_block_alloc(param_1,iVar3 << 3);
    iVar3 = 0;
    if (param_5 != 0) {
      iVar3 = *piVar13 / param_5;
    }
    if (param_5 < 1) {
      if (param_5 == 0) {
        return 0;
      }
    }
    else if (*param_4 == 0) {
      iVar4 = 0;
      do {
        param_4 = param_4 + 1;
        iVar4 = iVar4 + 1;
        if (param_5 == iVar4) {
          return 0;
        }
      } while (*param_4 == 0);
    }
    local_28 = 0;
    iVar4 = 0;
    if (param_5 != 0) {
      iVar4 = iVar5 / param_5;
    }
    iVar5 = *(int *)(param_2 + 2);
    if (0 < iVar5) {
      do {
        uVar6 = (uint)local_28;
        if (0 < iVar2) {
          iVar5 = 0;
          plVar11 = plVar9;
          do {
            if (local_28 == 0) {
              iVar8 = AudioOGGaw_v_book_decode(param_2[4],param_1 + 8);
              if (iVar8 == -1) {
                return 0;
              }
              lVar12 = *(long *)(param_2[7] + (long)iVar8 * 8);
              *plVar11 = lVar12;
              if (lVar12 == 0) {
                return 0;
              }
            }
            if (0 < iVar1 && iVar5 < iVar2) {
              lVar12 = 0;
              iVar8 = iVar3 + iVar5 * iVar4;
              do {
                iVar5 = iVar5 + 1;
                lVar10 = (long)*(int *)(*plVar11 + lVar12 * 4);
                if ((((1 << (ulong)(uVar6 & 0x1f) & piVar13[lVar10 + 5]) != 0) &&
                    (lVar10 = *(long *)(*(long *)(param_2[5] + lVar10 * 8) + local_28 * 8),
                    lVar10 != 0)) &&
                   (iVar7 = AudioOGGaw_v_book_decodevv_add
                                      (lVar10,param_3,iVar8,param_5,param_1 + 8,iVar4,0xfffffff8),
                   iVar7 == -1)) {
                  return 0;
                }
                iVar7 = (int)lVar12;
                iVar8 = iVar8 + iVar4;
                lVar12 = lVar12 + 1;
              } while (iVar7 + 1 < iVar1 && iVar5 < iVar2);
            }
            plVar11 = plVar11 + 1;
          } while (iVar5 < iVar2);
          iVar5 = *(int *)(param_2 + 2);
        }
        local_28 = local_28 + 1;
      } while ((int)(uVar6 + 1) < iVar5);
    }
  }
  return 0;
}

