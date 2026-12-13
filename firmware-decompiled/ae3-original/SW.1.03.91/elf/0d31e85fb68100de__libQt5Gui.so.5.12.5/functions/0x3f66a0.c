// 功能：功能未能确认；可见对 __assert_fail、memmove 的调用。
// rea decompile_all
// name: FUN_003f66a0
// address: 0x3f66a0
// body: available
// range: 0x3f66a0-0x3f67cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f66e8 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f66a0(long param_1,uint param_2,uint param_3,code *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  
  if (*(char *)(param_1 + 0xaa) != '\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!have_positions","src/hb-buffer.cc",0x744,
                  "void hb_buffer_t::sort(unsigned int, unsigned int, int (*)(const hb_glyph_info_t*, const hb_glyph_info_t*))"
                 );
  }
  lVar9 = (ulong)(param_2 + 1) * 0x14;
  uVar8 = param_2 + 1;
  do {
    if (param_3 <= uVar8) {
      return;
    }
    uVar7 = uVar8;
    while (param_2 < uVar7) {
      iVar5 = (*param_4)(*(long *)(param_1 + 0xc0) + (ulong)(uVar7 - 1) * 0x14,
                         *(long *)(param_1 + 0xc0) + lVar9);
      if (iVar5 < 1) break;
      uVar7 = uVar7 - 1;
    }
    if (uVar8 != uVar7) {
      FUN_003f6c9c(param_1,uVar7,uVar8 + 1);
      lVar6 = *(long *)(param_1 + 0xc0);
      puVar1 = (undefined8 *)(lVar6 + lVar9);
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      uVar4 = *(undefined4 *)(puVar1 + 2);
      memmove((void *)(lVar6 + (ulong)(uVar7 + 1) * 0x14),(void *)(lVar6 + (ulong)uVar7 * 0x14),
              (ulong)(uVar8 - uVar7) * 0x14);
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0xc0) + (ulong)uVar7 * 0x14);
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      *(undefined4 *)(puVar1 + 2) = uVar4;
    }
    lVar9 = lVar9 + 0x14;
    uVar8 = uVar8 + 1;
  } while( true );
}

