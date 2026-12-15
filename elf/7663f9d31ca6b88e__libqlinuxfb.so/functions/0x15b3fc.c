// 功能：功能未能确认；函数体调用了 FUN_00159624、FUN_0012d4c4。
// rea decompile_all
// name: FUN_0015b3fc
// address: 0x15b3fc
// body: available
// range: 0x15b3fc-0x15b46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015b3fc(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (*(long *)(param_1 + 0x1e0) == 0) {
    uVar5 = (ulong)*(short *)(param_1 + 0x224);
    if (*(short *)(param_1 + 0x224) == 0) {
      uVar3 = *(undefined8 *)(param_1 + 0x1c8);
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x1d0);
      if (*(short *)(param_1 + 0x222) == 0) {
        *(ulong *)(param_1 + 0x1e0) = uVar4;
        goto LAB_0015b438;
      }
      iVar1 = FUN_00159624(*(undefined4 *)(param_1 + 0x1c8));
      iVar2 = FUN_00159624(uVar4 & 0xffffffff,uVar5 & 0xffffffff);
      uVar3 = FUN_0012d4c4((long)iVar1,(long)iVar2);
    }
    *(undefined8 *)(param_1 + 0x1e0) = uVar3;
  }
LAB_0015b438:
  return *(undefined8 *)(param_1 + 0x1e0);
}

