// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0015e734
// address: 0x15e734
// body: available
// range: 0x15e734-0x15e81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015e734(long param_1,uint param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 local_8;
  
  if (*(long *)(param_1 + 0x480) == 0) {
    uVar3 = FUN_0015d5b4();
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  else {
    uVar3 = 6;
  }
  if (*(ushort *)(param_1 + 0x1a) < param_2) {
    return uVar3;
  }
  if (param_2 != 0) {
    puVar5 = *(undefined4 **)(*(long *)(param_1 + 0x480) + 0x18);
    lVar4 = *(long *)(puVar5 + 6);
    if (lVar4 != 0) {
      lVar1 = (ulong)param_2 * 0x10 + -0x10;
      uVar6 = *(undefined8 *)(param_1 + 0xb8);
      uVar3 = (**(code **)(*(long *)(param_1 + 0x370) + 0xe8))
                        (param_1,*(undefined2 *)(lVar4 + lVar1 + 8),&local_8);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      FUN_0012d9b8(uVar6,*(undefined8 *)(param_1 + 0x30));
      uVar3 = *(undefined8 *)(lVar4 + lVar1);
      uVar2 = *puVar5;
      *(undefined8 *)(param_1 + 0x30) = local_8;
      uVar3 = FUN_0015e510(param_1,uVar2,uVar3);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      goto LAB_0015e7ec;
    }
  }
  uVar3 = FUN_0015e510(param_1,0,0);
LAB_0015e7ec:
  *(ulong *)(param_1 + 8) = (ulong)*(ushort *)(param_1 + 8) | (ulong)(param_2 << 0x10);
  *(ulong *)(param_1 + 0x10) = *(ulong *)(param_1 + 0x10) & 0xffffffffffff7fff;
  return uVar3;
}

