// 功能：功能未能确认；函数体调用了 FUN_001148b8、FUN_0011349c。
// rea decompile_all
// name: FUN_00142730
// address: 0x142730
// body: available
// range: 0x142730-0x142857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00142730(long param_1,uint param_2,long *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  char local_d;
  uint local_c;
  long local_8;
  
  local_8 = 0;
  if (*(char *)(param_1 + 0x21) == '\0') {
LAB_00142810:
    iVar2 = FUN_001148b8(param_1,param_2,&local_8,(ulong)(param_3 == (long *)0x0) << 1);
    if (iVar2 == 0) {
      uVar4 = FUN_0011349c(*(undefined8 *)(local_8 + 0x50));
      goto LAB_001427d8;
    }
  }
  else {
    uVar3 = (ulong)DAT_001cb868;
    uVar4 = param_2;
    do {
      do {
        uVar4 = uVar4 + 1;
        uVar1 = FUN_0011da88(param_1,uVar4);
      } while (uVar1 == uVar4);
      uVar1 = 0;
      if (*(uint *)(param_1 + 0x30) != 0) {
        uVar1 = (uint)uVar3 / *(uint *)(param_1 + 0x30);
      }
    } while (uVar1 + 1 == uVar4);
    if (*(uint *)(param_1 + 0x3c) < uVar4) goto LAB_00142810;
    iVar2 = FUN_00142660(param_1,uVar4,&local_d,&local_c);
    if (iVar2 == 0) {
      if ((local_d == '\x04') && (local_c == param_2)) {
        iVar2 = 0x65;
        goto LAB_001427d8;
      }
      goto LAB_00142810;
    }
  }
  uVar4 = 0;
LAB_001427d8:
  *param_4 = uVar4;
  if (param_3 == (long *)0x0) {
    FUN_00114910();
  }
  else {
    *param_3 = local_8;
  }
  if (iVar2 == 0x65) {
    iVar2 = 0;
  }
  return iVar2;
}

