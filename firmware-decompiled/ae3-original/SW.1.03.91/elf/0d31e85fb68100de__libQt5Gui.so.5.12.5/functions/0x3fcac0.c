// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_003fcac0
// address: 0x3fcac0
// body: available
// range: 0x3fcac0-0x3fcc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3fcb3c to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003fcac0(long param_1,uint param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  char *__assertion;
  int *piVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = param_1 + (ulong)param_2 * 0x14;
  if (*(short *)(lVar5 + 0x10) != 0) {
    bVar2 = *(byte *)(lVar5 + 0x12);
    uVar4 = param_2 + (int)*(short *)(lVar5 + 0x10);
    *(undefined2 *)(lVar5 + 0x10) = 0;
    FUN_003fcac0(param_1,uVar4);
    if ((bVar2 >> 1 & 1) == (bVar2 & 1)) {
      __assertion = "!!(type & ATTACH_TYPE_MARK) ^ !!(type & ATTACH_TYPE_CURSIVE)";
      uVar4 = 0x614;
LAB_003fcb3c:
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"src/hb-ot-layout-gpos-table.hh",uVar4,
                    "void OT::propagate_attachment_offsets(hb_glyph_position_t*, unsigned int, hb_direction_t)"
                   );
    }
    piVar3 = (int *)(param_1 + (ulong)uVar4 * 0x14);
    if ((bVar2 & 2) == 0) {
      *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + piVar3[2];
      *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + piVar3[3];
      if (param_2 <= uVar4) {
        __assertion = "j < i";
        uVar4 = 0x622;
        goto LAB_003fcb3c;
      }
      if ((param_3 & 0xfffffffd) == 4) {
        do {
          piVar1 = piVar3 + 5;
          *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) - *piVar3;
          *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) - piVar3[1];
          piVar3 = piVar1;
        } while (piVar1 != (int *)(param_1 + 0x14 +
                                  ((ulong)((param_2 - 1) - uVar4) + (ulong)uVar4) * 0x14));
      }
      else {
        uVar4 = uVar4 + 1;
        piVar3 = (int *)(param_1 + (ulong)uVar4 * 0x14);
        for (; uVar4 < param_2 + 1; uVar4 = uVar4 + 1) {
          *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + *piVar3;
          *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + piVar3[1];
          piVar3 = piVar3 + 5;
        }
      }
    }
    else if ((param_3 & 0xfffffffe) == 4) {
      *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + piVar3[3];
    }
    else {
      *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + piVar3[2];
    }
  }
  return;
}

