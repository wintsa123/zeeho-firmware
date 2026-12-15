// 功能：功能未能确认；通过 param_1 + 0x80 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0015c5c8
// address: 0x15c5c8
// body: available
// range: 0x15c5c8-0x15c74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015c5c8(long param_1,long param_2,long param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint local_c;
  long local_8;
  
  (**(code **)(param_1 + 0x80))();
  uVar1 = *(ushort *)(param_3 + 0x14);
  if ((uint)uVar1 != *(uint *)(param_3 + 0x10)) {
    iVar3 = *(uint *)(param_3 + 0x10) - 1;
    if (*(ulong *)(param_1 + 0x58) < param_2 + (ulong)*(ushort *)(param_3 + 0x16)) {
      uVar2 = 0xd45;
LAB_0015c640:
      iVar3 = FUN_00142210(uVar2 | 0x10000);
      return iVar3;
    }
    uVar4 = FUN_0011349c(param_2 + ((ulong)*(ushort *)(param_3 + 0x16) - 4));
    lVar6 = *(long *)(param_1 + 0x48);
    uVar2 = *(int *)(lVar6 + 0x34) - 4;
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = ((uVar2 - uVar1) + iVar3) / uVar2;
    }
    while (uVar5 = uVar5 - 1, uVar5 != 0xffffffff) {
      local_c = 0;
      local_8 = 0;
      if ((uVar4 < 2) || (*(uint *)(lVar6 + 0x3c) < uVar4)) {
        uVar2 = 0xd56;
        goto LAB_0015c640;
      }
      if ((uVar5 != 0) && (iVar3 = FUN_00142730(lVar6,uVar4,&local_8,&local_c), iVar3 != 0)) {
        return iVar3;
      }
      if (((local_8 == 0) && (local_8 = FUN_00129000(lVar6,uVar4), local_8 == 0)) ||
         (*(short *)(*(long *)(local_8 + 0x70) + 0x36) == 1)) {
        iVar3 = FUN_0015c2c8(lVar6,local_8,uVar4);
      }
      else {
        iVar3 = FUN_00142210(0x10d6a);
      }
      if (local_8 != 0) {
        FUN_001142b8(*(undefined8 *)(local_8 + 0x70));
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar4 = local_c;
    }
  }
  return 0;
}

