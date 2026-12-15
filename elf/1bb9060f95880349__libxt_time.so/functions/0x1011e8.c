// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_001011e8
// address: 0x1011e8
// body: available
// range: 0x1011e8-0x1012db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1e944b9b1dad19ae3694bc4689275fad519dbb10d089ffd305980da100f058fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001011e8(uint param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  char *__format;
  uint uVar3;
  int iVar4;
  
  uVar3 = 1;
  putchar(0x20);
  iVar4 = 0;
  do {
    uVar2 = 1 << (ulong)(uVar3 & 0x1f);
    if ((uVar2 & param_1) != 0) {
      iVar1 = iVar4 + 1;
      if (iVar4 != 0) {
        putchar(0x2c);
      }
      uVar2 = printf("%u",(ulong)uVar3);
      iVar4 = iVar1;
      if (param_2 != '\0') {
        uVar2 = uVar3 % 10;
        if (uVar2 == 2) {
          __format = "nd";
        }
        else if (uVar2 == 3) {
          __format = "rd";
        }
        else if (uVar2 == 1) {
          __format = "st";
        }
        else {
          __format = "th";
        }
        uVar2 = printf(__format);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x20);
  return uVar2;
}

