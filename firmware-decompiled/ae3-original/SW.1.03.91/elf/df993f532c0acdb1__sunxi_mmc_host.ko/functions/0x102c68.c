// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00102c68
// address: 0x102c68
// body: available
// range: 0x102c68-0x102d83 inclusive
// range: 0x102d88-0x102d93 inclusive
// range: 0x102d98-0x102dab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00102c68(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  lVar1 = param_1 + 0x700;
  _mcount();
  iVar2 = FUN_001015d8(lVar1,param_1 + 0x710);
  if (iVar2 == 0) {
    iVar2 = FUN_00102bb8(lVar1,param_1 + 0x710);
    if (iVar2 == 0) {
      DataSynchronizationBarrier(3,2,0);
      iVar2 = *(int *)(param_1 + 0x764);
      if (*(int *)(param_1 + 0x764) == 0) {
        iVar2 = 0x20070008;
      }
      *(int *)(*(long *)(param_1 + 0x710) + 0x40) = iVar2;
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 0x710) + 8) = 0xffffffff;
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(*(long *)(param_1 + 0x710) + 0x30) =
           *(uint *)(param_1 + 0x748) | *(uint *)(param_1 + 0x8e4);
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 0x710) + 0x38) = 0xffffffff;
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 0x710) + 0x50) = 0xdeb;
      DataSynchronizationBarrier(3,2,0);
      puVar4 = *(uint **)(param_1 + 0x710);
      puVar4[0x21] = (uint)(*(ulong *)(param_1 + 0x750) >> (*(ulong *)(param_1 + 0x9f8) & 0x3f));
      DataSynchronizationBarrier(3,1,0);
      uVar3 = *puVar4 & 0xbfffffff;
      if (*(int *)(param_1 + 0x8e4) == 0) {
        uVar3 = uVar3 | 0x10;
      }
      else {
        uVar3 = uVar3 | 0x110;
      }
      DataSynchronizationBarrier(3,2,0);
      **(uint **)(param_1 + 0x710) = uVar3;
      if (*(code **)(param_1 + 0x8b0) != (code *)0x0) {
        (**(code **)(param_1 + 0x8b0))(lVar1);
      }
      return 0;
    }
  }
  return 0xfffffffb;
}

