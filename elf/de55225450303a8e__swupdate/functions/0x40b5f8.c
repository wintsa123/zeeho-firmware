// 功能：功能未能确认；可见对 __errno_location、strnlen 的调用。
// rea decompile_all
// name: FUN_0040b5f8
// address: 0x40b5f8
// body: available
// range: 0x40b5f8-0x40b6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_0040b5f8(byte *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  size_t sVar3;
  ulonglong uVar4;
  byte *local_8;
  
  piVar2 = __errno_location();
  *piVar2 = 0;
  local_8 = (byte *)0x0;
  sVar3 = strnlen((char *)param_1,0x20);
  if (sVar3 != 0) {
    uVar4 = strtoull((char *)param_1,(char **)&local_8,param_2);
    if ((local_8 != param_1) && ((uVar4 != 0xffffffffffffffff || (*piVar2 != 0x22)))) {
      bVar1 = *local_8;
      if (bVar1 != 0x4b) {
        if (bVar1 < 0x4c) {
          if (bVar1 != 0x47) {
            return uVar4;
          }
          uVar4 = uVar4 << 10;
        }
        else if (bVar1 != 0x4d) {
          if (bVar1 != 0x6b) {
            return uVar4;
          }
          goto LAB_0040b6a8;
        }
        uVar4 = uVar4 << 10;
      }
LAB_0040b6a8:
      return uVar4 << 10;
    }
    *piVar2 = 0x22;
  }
  return 0;
}

