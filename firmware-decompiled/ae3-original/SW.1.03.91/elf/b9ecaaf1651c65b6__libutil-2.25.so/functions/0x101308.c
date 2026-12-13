// 功能：功能未能确认；可见对 utmpname、setutent 的调用。
// rea decompile_all
// name: logout
// address: 0x101308
// body: available
// range: 0x101308-0x1013d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c4b15448809118591473d962cf90d8e879ac728d37365f3729ef795beb47da9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool logout(char *param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined2 *local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined2 local_320 [4];
  char acStack_318 [392];
  undefined1 auStack_190 [400];
  
  bVar1 = false;
  iVar2 = utmpname("/var/run/utmp");
  if (iVar2 != -1) {
    setutent();
    local_320[0] = 7;
    strncpy(acStack_318,param_1,0x20);
    bVar1 = false;
    iVar2 = getutline_r(local_320,auStack_190,&local_338);
    if (-1 < iVar2) {
      *(undefined8 *)(local_338 + 0x16) = 0;
      *(undefined8 *)(local_338 + 0x1a) = 0;
      *(undefined8 *)(local_338 + 0x1e) = 0;
      *(undefined8 *)(local_338 + 0x22) = 0;
      memset(local_338 + 0x26,0,0x100);
      __gettimeofday(&uStack_330,0);
      *local_338 = 8;
      *(undefined8 *)(local_338 + 0xac) = uStack_330;
      *(undefined8 *)(local_338 + 0xb0) = local_328;
      lVar3 = pututline(local_338);
      bVar1 = lVar3 != 0;
    }
    endutent();
  }
  return bVar1;
}

