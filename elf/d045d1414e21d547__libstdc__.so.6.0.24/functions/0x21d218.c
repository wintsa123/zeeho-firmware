// 功能：功能未能确认；可见对 wios::rdstate、wios::clear 的调用。
// rea decompile_all
// name: std::wistream::seekg
// address: 0x21d218
// body: available
// range: 0x21d218-0x21d37f inclusive
// range: 0x21d418-0x21d423 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::seekg(std::fpos<__mbstate_t>) */

wistream * std::wistream::seekg(wistream *param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 local_38 [16];
  int local_24;
  sentry asStack_20 [8];
  undefined1 auStack_18 [24];
  
  lVar5 = *(long *)(*(long *)param_1 + -0x18);
  uVar3 = wios::rdstate((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
  uVar4 = FUN_0021728c(2);
  uVar3 = FUN_001d97c0(uVar3,uVar4);
  wios::clear((wios *)(param_1 + lVar5),uVar3);
  sentry::sentry(asStack_20,param_1,true);
  bVar1 = sentry::operator_cast_to_bool(asStack_20);
  if (bVar1) {
    local_24 = 0;
                    /* try { // try from 0021d2d0 to 0021d32f has its CatchHandler @ 0021d380 */
    cVar2 = wios::fail((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    if (cVar2 != '\x01') {
      uVar6 = wios::rdbuf((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
      local_38 = wstreambuf::pubseekpos(uVar6,param_2,param_3,8);
      FUN_001bd9b4(auStack_18,0xffffffffffffffff);
      cVar2 = FUN_00214430(local_38,auStack_18);
      if (cVar2 != '\0') {
        FUN_0019c280(&local_24,4);
      }
    }
    if (local_24 != 0) {
      wios::setstate((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),local_24);
    }
  }
  return param_1;
}

