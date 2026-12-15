// 功能：功能未能确认；可见对 ape_calloc、ape_freep 的调用。
// rea decompile_all
// name: APEDecInit
// address: 0x100ee8
// body: available
// range: 0x100ee8-0x100f7b inclusive
// range: 0x100f80-0x100fbb inclusive
// range: 0x100fc0-0x101017 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 APEDecInit(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *local_8;
  
  local_8 = (long *)0x0;
  plVar2 = (long *)ape_calloc(1,200);
  local_8 = plVar2;
  if (plVar2 == (long *)0x0) {
    printf("(%s),line(%d) : Error! No mem for APEPlayControl\n","AllwinnerAlibs",0x1b);
    return 0xffffffff;
  }
  lVar3 = ape_calloc(1,_DAT_00118d44);
  plVar1 = local_8;
  *plVar2 = lVar3;
  if (*local_8 == 0) {
    printf("(%s),line(%d) : Error! No mem for priv_data\n","AllwinnerAlibs",0x22);
  }
  else {
    *(undefined4 *)(local_8 + 1) = 0x10;
    lVar3 = ape_calloc(1,0x10);
    plVar1[2] = lVar3;
    if (local_8[2] != 0) {
      **(undefined8 **)(param_1 + 0x10) = local_8;
      return 0;
    }
    printf("(%s),line(%d) : Error! No mem for extradata\n","AllwinnerAlibs",0x2e);
    if (*local_8 == 0) goto LAB_00100fa0;
    ape_freep();
  }
  if (local_8 == (long *)0x0) {
    return 0xffffffff;
  }
LAB_00100fa0:
  ape_freep(&local_8);
  return 0xffffffff;
}

