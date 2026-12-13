// 功能：功能未能确认；可见对 gmtime_r 的调用。
// rea decompile_all
// name: Time_gmtstring
// address: 0x4418e0
// body: available
// range: 0x4418e0-0x441a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * Time_gmtstring(time_t param_1,char *param_2)

{
  char cVar1;
  time_t local_48 [2];
  tm local_38;
  
  if (param_2 != (char *)0x0) {
    local_48[0] = param_1;
    gmtime_r(local_48,&local_38);
    param_2[0] = 'a';
    param_2[1] = 'a';
    param_2[2] = 'a';
    param_2[3] = ',';
    param_2[4] = ' ';
    param_2[5] = 'x';
    param_2[6] = 'x';
    param_2[7] = ' ';
    param_2[8] = 'a';
    param_2[9] = 'a';
    param_2[10] = 'a';
    param_2[0xb] = ' ';
    param_2[0xc] = 'x';
    param_2[0xd] = 'x';
    param_2[0xe] = 'x';
    param_2[0xf] = 'x';
    param_2[0x10] = ' ';
    param_2[0x11] = 'x';
    param_2[0x12] = 'x';
    param_2[0x13] = ':';
    param_2[0x14] = 'x';
    param_2[0x15] = 'x';
    param_2[0x16] = ':';
    param_2[0x17] = 'x';
    param_2[0x16] = ':';
    param_2[0x17] = 'x';
    param_2[0x18] = 'x';
    param_2[0x19] = ' ';
    param_2[0x1a] = 'G';
    param_2[0x1b] = 'M';
    param_2[0x1c] = 'T';
    param_2[0x1d] = '\0';
    *(undefined2 *)param_2 = *(undefined2 *)("SunMonTueWedThuFriSat" + local_38.tm_wday * 3);
    param_2[2] = "SunMonTueWedThuFriSat"[(long)(local_38.tm_wday * 3) + 2];
    cVar1 = (char)(local_38.tm_mday / 10);
    param_2[5] = cVar1 + '0';
    param_2[6] = (char)local_38.tm_mday + cVar1 * -10 + '0';
    *(undefined2 *)(param_2 + 8) =
         *(undefined2 *)("JanFebMarAprMayJunJulAugSepOctNovDec" + local_38.tm_mon * 3);
    local_38.tm_year = local_38.tm_year + 0x76c;
    param_2[10] = "JanFebMarAprMayJunJulAugSepOctNovDec"[(long)(local_38.tm_mon * 3) + 2];
    param_2[0xc] = (char)(local_38.tm_year / 1000) + '0';
    cVar1 = (char)((local_38.tm_year % 100) / 10);
    param_2[0xd] = (char)(local_38.tm_year / 100) + (char)((local_38.tm_year / 100) / 10) * -10 +
                   '0';
    param_2[0xf] = (char)(local_38.tm_year % 100) + cVar1 * -10 + '0';
    param_2[0xe] = cVar1 + '0';
    cVar1 = (char)(local_38.tm_hour / 10);
    param_2[0x12] = (char)local_38.tm_hour + cVar1 * -10 + '0';
    param_2[0x11] = cVar1 + '0';
    cVar1 = (char)(local_38.tm_min / 10);
    param_2[0x15] = (char)local_38.tm_min + cVar1 * -10 + '0';
    param_2[0x14] = cVar1 + '0';
    cVar1 = (char)(local_38.tm_sec / 10);
    param_2[0x17] = cVar1 + '0';
    param_2[0x18] = (char)local_38.tm_sec + cVar1 * -10 + '0';
  }
  return param_2;
}

