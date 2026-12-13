// 功能：功能未能确认；函数体调用了 FUN_0011ea98、FUN_0011f8f4。
// rea decompile_all
// name: FUN_001212c4
// address: 0x1212c4
// body: available
// range: 0x1212c4-0x1213bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001212c4(long param_1,uint param_2,int *param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x480);
  if (lVar4 != 0) {
    uVar3 = (ulong)param_2;
    if (param_4 == '\0') {
      if (*(char *)(lVar4 + 0x40) == '\0') {
        uVar1 = FUN_0011ea98();
        *(undefined4 *)(lVar4 + 0x44) = uVar1;
      }
      lVar4 = *(long *)(param_1 + 0x480);
      if (*(char *)(lVar4 + 0x41) == '\0') {
        return *(undefined4 *)(lVar4 + 0x44);
      }
      lVar4 = *(long *)(lVar4 + 0x48);
    }
    else {
      if (*(char *)(lVar4 + 0x50) == '\0') {
        uVar1 = FUN_0011ea98(param_1,1);
        *(undefined4 *)(lVar4 + 0x54) = uVar1;
      }
      lVar4 = *(long *)(param_1 + 0x480);
      if (*(char *)(lVar4 + 0x51) == '\0') {
        return *(undefined4 *)(lVar4 + 0x54);
      }
      lVar4 = *(long *)(lVar4 + 0x58);
    }
    if (*(long *)(lVar4 + 0x30) == 0) {
      if (**(uint **)(lVar4 + 8) <= param_2) {
        return 6;
      }
      uVar1 = 0;
    }
    else {
      if (*(uint *)(lVar4 + 0x20) <= param_2) {
        uVar3 = (ulong)(*(uint *)(lVar4 + 0x20) - 1);
      }
      uVar1 = *(undefined4 *)(*(long *)(lVar4 + 0x28) + uVar3 * 4);
      uVar3 = (ulong)*(uint *)(*(long *)(lVar4 + 0x30) + uVar3 * 4);
    }
    iVar2 = FUN_0011f8f4(param_1 + 0x480,lVar4,uVar1,uVar3);
    *param_3 = *param_3 + iVar2;
  }
  return 0;
}

