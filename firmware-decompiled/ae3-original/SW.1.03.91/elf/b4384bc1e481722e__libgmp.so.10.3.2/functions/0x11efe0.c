// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpq_cmp_ui
// address: 0x11efe0
// body: available
// range: 0x11efe0-0x11f133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __gmpq_cmp_ui(long param_1,undefined8 param_2,long param_3)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_e0 [128];
  long local_8;
  
  auVar10._8_8_ = param_2;
  auVar10._0_8_ = param_1;
  iVar7 = *(int *)(param_1 + 4);
  if (param_3 == 0) {
    auVar10 = __gmp_divide_by_zero();
  }
  lVar3 = auVar10._0_8_;
  if (auVar10._8_8_ != 0) {
    lVar9 = (long)iVar7;
    if (lVar9 < 1) {
      iVar7 = -1;
    }
    else {
      lVar8 = (long)*(int *)(lVar3 + 0x14);
      if (lVar9 <= lVar8 + 1) {
        if (lVar9 + 1 < lVar8) {
          iVar7 = -iVar7;
        }
        else {
          local_8 = 0;
          uVar5 = (lVar8 + 1 + lVar9 + 1) * 8;
          if (uVar5 < 0x7f01) {
            puVar4 = auStack_e0 + (0x80 - (uVar5 + 0x1e & 0xfffffffffffffff0));
          }
          else {
            puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
          }
          puVar1 = puVar4 + (lVar9 + 1) * 8;
          lVar2 = __gmpn_mul_1(puVar4,*(undefined8 *)(lVar3 + 8),lVar9,param_3);
          uVar6 = *(undefined8 *)(lVar3 + 0x18);
          if (lVar2 != 0) {
            lVar9 = lVar9 + 1;
          }
          *(long *)(puVar1 + -8) = lVar2;
          lVar3 = __gmpn_mul_1(puVar1,uVar6,lVar8,auVar10._8_8_);
          *(long *)(puVar1 + lVar8 * 8) = lVar3;
          if (lVar3 != 0) {
            lVar8 = lVar8 + 1;
          }
          if (lVar9 == lVar8) {
            do {
              lVar3 = lVar9 + -1;
              if (lVar9 == 0) {
                iVar7 = 0;
                goto LAB_0011f0dc;
              }
              lVar9 = lVar3;
            } while (*(ulong *)(puVar4 + lVar3 * 8) == *(ulong *)(puVar1 + lVar3 * 8));
            iVar7 = 1;
            if (*(ulong *)(puVar4 + lVar3 * 8) < *(ulong *)(puVar1 + lVar3 * 8)) {
              iVar7 = -1;
            }
          }
          else {
            iVar7 = (int)lVar9 - (int)lVar8;
          }
LAB_0011f0dc:
          if (local_8 != 0) {
            __gmp_tmp_reentrant_free();
          }
        }
      }
    }
  }
  return iVar7;
}

