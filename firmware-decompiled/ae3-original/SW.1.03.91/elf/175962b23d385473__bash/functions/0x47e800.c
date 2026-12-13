// 功能：功能未能确认；可见对 wctomb、get_locale_var 的调用。
// rea decompile_all
// name: u32cconv
// address: 0x47e800
// body: available
// range: 0x47e800-0x47e9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong u32cconv(ulong param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  ulong uVar4;
  size_t sVar5;
  char *pcVar6;
  char *local_40;
  size_t sStack_38;
  char *local_30;
  size_t local_28;
  char local_20 [32];
  
  if (param_1 < 0x80000000) {
    uVar2 = wctomb(param_2,(wchar_t)param_1);
    if (uVar2 != 0xffffffff) {
      return (ulong)uVar2;
    }
  }
  if (DAT_004b2d38 == 0) {
    pcVar3 = (char *)get_locale_var("LC_CTYPE");
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      strcpy(&DAT_004b2d4c,"ASCII");
    }
    else {
      pcVar6 = strrchr(pcVar3,0x2e);
      if (pcVar6 == (char *)0x0) {
        strncpy(&DAT_004b2d4c,pcVar3,0x27);
        DAT_004b2d73 = 0;
      }
      else {
        strncpy(&DAT_004b2d4c,pcVar6 + 1,0x27);
        DAT_004b2d73 = 0;
        pcVar3 = strchr(&DAT_004b2d4c,0x40);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
      }
    }
    if ((DAT_004b2d4c == 'U') && (iVar1 = strcmp(&DAT_004b2d4c,"UTF-8"), iVar1 == 0)) {
      DAT_004b2d48 = 1;
    }
    else {
      DAT_004b2d40 = iconv_open(&DAT_004b2d4c,"UTF-8");
      if (DAT_004b2d40 == (iconv_t)0xffffffffffffffff) {
        DAT_004b2d40 = iconv_open("ASCII","UTF-8");
      }
    }
    DAT_004b2d38 = 1;
  }
  uVar4 = u32toutf8(param_1,param_2);
  if ((DAT_004b2d48 == 0) && (DAT_004b2d40 != (iconv_t)0xffffffffffffffff)) {
    sStack_38 = 0x19;
    local_28 = (size_t)(int)uVar4;
    local_40 = local_20;
    local_30 = param_2;
    iconv(DAT_004b2d40,(char **)0x0,(size_t *)0x0,(char **)0x0,(size_t *)0x0);
    sVar5 = iconv(DAT_004b2d40,&local_30,&local_28,&local_40,&sStack_38);
    if (sVar5 == 0xffffffffffffffff) {
      uVar4 = u32tocesc(param_1,param_2);
    }
    else {
      *local_40 = '\0';
      strcpy(param_2,local_20);
      uVar4 = (ulong)(uint)((int)local_40 - (int)local_20);
    }
  }
  return uVar4;
}

