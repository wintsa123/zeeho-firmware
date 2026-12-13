// 功能：功能未能确认；可见对 sqlite3_value_text、sqlite3_value_int 的调用。
// rea decompile_all
// name: FUN_00407500
// address: 0x407500
// body: available
// range: 0x407500-0x40765f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407500(undefined8 param_1,uint param_2,ulong *param_3,undefined8 *param_4)

{
  char cVar1;
  char *__s;
  undefined8 uVar2;
  ulong uVar3;
  size_t sVar4;
  long lVar5;
  char local_10 [16];
  
  __s = (char *)sqlite3_value_text();
  if (__s == (char *)0x0) {
    uVar3 = 0x41ed;
    if (param_2 == 0) {
      uVar3 = 0x81a4;
    }
  }
  else {
    cVar1 = *__s;
    if ((byte)(cVar1 - 0x30U) < 10) {
      uVar3 = sqlite3_value_int(param_1);
      uVar3 = uVar3 & 0xffffffff;
    }
    else {
      builtin_strncpy(local_10,"-rwxrwxrwx",0xb);
      sVar4 = strlen(__s);
      if (sVar4 != 10) {
LAB_00407628:
        uVar2 = sqlite3_mprintf("zipfile: parse error in mode: %s",__s);
        *param_4 = uVar2;
        return 1;
      }
      if (cVar1 == 'd') {
        uVar3 = 0x4000;
      }
      else if (cVar1 == 'l') {
        uVar3 = 0xa000;
      }
      else {
        if (cVar1 != '-') goto LAB_00407628;
        uVar3 = 0x8000;
      }
      lVar5 = 1;
      do {
        if (local_10[lVar5] == __s[lVar5]) {
          uVar3 = uVar3 | (long)(1 << (ulong)(9U - (int)lVar5 & 0x1f));
        }
        else if (__s[lVar5] != '-') goto LAB_00407628;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 10);
    }
  }
  if ((((uint)(uVar3 >> 0xe) ^ 1) & 1) == param_2) {
    uVar2 = sqlite3_mprintf("zipfile: mode does not match data");
    *param_4 = uVar2;
    uVar2 = 0x13;
  }
  else {
    *param_3 = uVar3;
    uVar2 = 0;
  }
  return uVar2;
}

