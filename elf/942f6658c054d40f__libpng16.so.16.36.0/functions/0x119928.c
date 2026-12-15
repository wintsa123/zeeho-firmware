// 功能：功能未能确认；可见对 strlen、png_malloc_warn 的调用。
// rea decompile_all
// name: png_set_iCCP
// address: 0x119928
// body: available
// range: 0x119928-0x119a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1199f8 to 0x105280 png_benign_error (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_set_iCCP(long param_1,long param_2,char *param_3,int param_4,void *param_5,uint param_6)

{
  int iVar1;
  size_t sVar2;
  void *__dest;
  void *__dest_00;
  char *pcVar3;
  ulong __n;
  
  if ((param_1 == 0 || param_2 == 0) || (param_3 == (char *)0x0 || param_5 == (void *)0x0)) {
    return;
  }
  __n = (ulong)param_6;
  if (param_4 != 0) {
    FUN_001098cc(param_1,"Invalid iCCP compression method");
  }
  iVar1 = FUN_00108948(param_1,param_2 + 0x34,param_3,__n,param_5,*(undefined1 *)(param_2 + 0x25));
  FUN_001069d4(param_1,param_2);
  if (iVar1 == 0) {
    return;
  }
  *(ushort *)(param_2 + 0x7e) = *(ushort *)(param_2 + 0x7e) | 0x18;
  sVar2 = strlen(param_3);
  __dest = (void *)png_malloc_warn(param_1,sVar2 + 1);
  if (__dest == (void *)0x0) {
    pcVar3 = "Insufficient memory to process iCCP chunk";
  }
  else {
    memcpy(__dest,param_3,sVar2 + 1);
    __dest_00 = (void *)png_malloc_warn(param_1,__n);
    if (__dest_00 != (void *)0x0) {
      memcpy(__dest_00,param_5,__n);
      png_free_data(param_1,param_2,0x10,0);
      *(void **)(param_2 + 0x80) = __dest;
      *(void **)(param_2 + 0x88) = __dest_00;
      *(uint *)(param_2 + 0x90) = param_6;
      *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x10;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
      return;
    }
    png_free(param_1,__dest);
    pcVar3 = "Insufficient memory to process iCCP profile";
  }
  png_benign_error(param_1,pcVar3);
  return;
}

