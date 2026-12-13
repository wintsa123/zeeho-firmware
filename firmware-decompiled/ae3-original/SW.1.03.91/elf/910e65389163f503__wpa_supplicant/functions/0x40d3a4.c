// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_0040d3a4
// address: 0x40d3a4
// body: available
// range: 0x40d3a4-0x40d4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040d3a4(undefined8 param_1,long param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined8 *__ptr;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  
  __ptr = (undefined8 *)FUN_0041b438(0x38);
  if (__ptr != (undefined8 *)0x0) {
    iVar1 = strncmp(param_4,"P2P-",4);
    if (iVar1 == 0) {
      param_4 = param_4 + 4;
      *(undefined1 *)((long)__ptr + 0x36) = 1;
    }
    iVar1 = FUN_004149cc(param_4,__ptr + 2);
    if (iVar1 == 0) {
      if (param_4[0x11] == '-') {
        pcVar4 = param_4 + 0x12;
        uVar2 = FUN_00414b54(pcVar4,(long)__ptr + 0x16,0x20);
        if (((int)uVar2 == 0) && (param_4[0x52] == '\0')) {
          *__ptr = *(undefined8 *)(param_2 + 0x3c0);
          __ptr[1] = param_2 + 0x3c0;
          *(undefined8 **)(*(long *)(param_2 + 0x3c0) + 8) = __ptr;
          *(undefined8 **)(param_2 + 0x3c0) = __ptr;
          return uVar2;
        }
        pcVar3 = "Line %d: Invalid psk_list PSK \'%s\'";
      }
      else {
        pcVar3 = "Line %d: Invalid psk_list \'%s\'";
        pcVar4 = param_4 + 0x11;
      }
    }
    else {
      pcVar3 = "Line %d: Invalid psk_list address \'%s\'";
      pcVar4 = param_4;
    }
    FUN_004161dc(5,pcVar3,param_3,pcVar4);
    free(__ptr);
  }
  return 0xffffffff;
}

