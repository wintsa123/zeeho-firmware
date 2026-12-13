// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_00472470
// address: 0x472470
// body: available
// range: 0x472470-0x4724a3 inclusive
// range: 0x4724a8-0x47252f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4724e4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00472470(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  undefined8 *puVar11;
  
  lVar10 = 0;
  puVar11 = (undefined8 *)&UNK_004f6d38;
  pcVar9 = "=INTERNAL->ucs4";
  while( true ) {
    iVar8 = FUN_00400fc0(param_1,pcVar9);
    if (iVar8 == 0) {
      lVar1 = lVar10 * 0x20;
      cVar4 = (&DAT_004f6d50)[lVar1];
      cVar5 = (&DAT_004f6d51)[lVar1];
      cVar6 = (&DAT_004f6d52)[lVar1];
      cVar7 = (&DAT_004f6d53)[lVar1];
      puVar2 = (&PTR_FUN_004f6d40)[lVar10 * 4];
      uVar3 = (&DAT_004f6d48)[lVar10 * 4];
      *param_2 = 0;
      param_2[1] = 0;
      param_2[5] = puVar2;
      param_2[6] = uVar3;
      param_2[7] = 0;
      param_2[8] = 0;
      *(int *)(param_2 + 9) = (int)cVar4;
      *(int *)((long)param_2 + 0x4c) = (int)cVar5;
      *(int *)(param_2 + 10) = (int)cVar6;
      *(int *)((long)param_2 + 0x54) = (int)cVar7;
      *(undefined4 *)(param_2 + 0xb) = 0;
      return;
    }
    lVar10 = lVar10 + 1;
    puVar11 = puVar11 + 4;
    if (lVar10 == 0xc) break;
    pcVar9 = (char *)*puVar11;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004154f0("cnt < sizeof (map) / sizeof (map[0])","gconv_builtin.c",0x47,
               "__gconv_get_builtin_trans");
}

