// 功能：功能未能确认；可见对 strlen、mbsrtowcs 的调用。
// rea decompile_all
// name: xmbsrtowcs
// address: 0x478c24
// body: available
// range: 0x478c24-0x478d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t xmbsrtowcs(wchar_t *param_1,long *param_2,size_t param_3,mbstate_t *param_4)

{
  wchar_t wVar1;
  char cVar2;
  int iVar3;
  size_t __n;
  wchar_t *__dst;
  size_t sVar4;
  size_t sVar5;
  char *__s;
  char *local_10;
  mbstate_t local_8;
  
  if ((param_4 == (mbstate_t *)0x0) && (param_4 = (mbstate_t *)&DAT_004b2b00, DAT_004b2b08 == 0)) {
    DAT_004b2b00 = 0;
    DAT_004b2b08 = 1;
  }
  __s = (char *)*param_2;
  __n = strlen(__s);
  if (param_1 == (wchar_t *)0x0) {
    __dst = malloc((__n + 1) * 4);
    local_8 = *param_4;
    local_10 = __s;
    sVar4 = mbsrtowcs(__dst,&local_10,__n,&local_8);
    if (__dst != (wchar_t *)0x0) {
      free(__dst);
    }
  }
  else {
    for (sVar4 = 0; sVar4 != param_3; sVar4 = sVar4 + 1) {
      iVar3 = mbsinit(param_4);
      if (iVar3 == 0) {
LAB_00478d38:
        sVar5 = mbrtowc(param_1,(char *)*param_2,__n,param_4);
      }
      else {
        cVar2 = *(char *)*param_2;
        if (cVar2 == '\0') {
          *param_1 = L'\0';
          goto LAB_00478d30;
        }
        if (cVar2 != '\\') goto LAB_00478d38;
        *param_1 = L'\\';
        sVar5 = 1;
      }
      if (sVar5 + 2 < 2) {
        return 0xffffffffffffffff;
      }
      __n = __n - sVar5;
      wVar1 = *param_1;
      *param_2 = *param_2 + sVar5;
      if (wVar1 == L'\0') {
LAB_00478d30:
        *param_2 = 0;
        return sVar4;
      }
      param_1 = param_1 + 1;
    }
  }
  return sVar4;
}

