// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、strnlen 的调用。
// rea decompile_all
// name: setifs
// address: 0x4441d8
// body: available
// range: 0x4441d8-0x4442f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4442f4 to 0x4175d0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void setifs(long param_1)

{
  int iVar1;
  void *pvVar2;
  byte *pbVar3;
  size_t sVar4;
  size_t sVar5;
  byte *__string;
  
  if ((param_1 == 0) || (__string = *(byte **)(param_1 + 8), __string == (byte *)0x0)) {
    __string = &DAT_0048326b;
  }
  ifs_is_set = (uint)(param_1 != 0);
  if (param_1 == 0) {
    ifs_is_null = 0;
  }
  else {
    ifs_is_null = (uint)(*__string == 0);
  }
  ifs_var = param_1;
  ifs_value = __string;
  pvVar2 = memset(ifs_cmap,0,0x100);
  pbVar3 = __string;
  do {
    if (*pbVar3 == 0) break;
    *(undefined1 *)((long)pvVar2 + (long)(int)(uint)*pbVar3) = 1;
    pbVar3 = pbVar3 + 1;
  } while (pbVar3 != (byte *)0x0);
  sVar4 = __ctype_get_mb_cur_max();
  sVar4 = strnlen((char *)__string,sVar4);
  sVar5 = __ctype_get_mb_cur_max();
  if (sVar5 < 2) {
    ifs_firstc_len = 1;
  }
  else {
    iVar1 = mblen((char *)ifs_value,sVar4);
    ifs_firstc_len = (size_t)iVar1;
  }
  if (ifs_firstc_len - 2 < 0xfffffffffffffffb || ifs_firstc_len == 0xfffffffffffffffd) {
    memcpy(&ifs_firstc,ifs_value,ifs_firstc_len);
    return;
  }
  ifs_firstc = *ifs_value;
  ifs_firstc_len = 1;
  DAT_004b7211 = 0;
  return;
}

