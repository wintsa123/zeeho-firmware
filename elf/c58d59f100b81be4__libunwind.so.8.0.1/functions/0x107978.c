// 功能：功能未能确认；可见对 _Uaarch64_get_accessors 的调用。
// rea decompile_all
// name: FUN_00107978
// address: 0x107978
// body: available
// range: 0x107978-0x107a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00107978(long param_1)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  long lVar12;
  uint *local_48;
  undefined1 local_40 [64];
  
  lVar12 = 0;
  uVar5 = _Uaarch64_get_accessors(_ULaarch64_local_addr_space);
  puVar1 = *(uint **)(param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x20);
  puVar11 = puVar1;
  while( true ) {
    if ((uint *)((long)puVar1 + lVar2) <= puVar11) {
      return lVar12;
    }
    puVar6 = puVar11 + 1;
    uVar3 = *puVar11;
    if (uVar3 == 0) break;
    if (uVar3 == 0xffffffff) {
      uVar7 = *(ulong *)(puVar11 + 3);
      puVar10 = (uint *)((long)puVar11 + *(long *)puVar6 + 0xc);
      uVar9 = 0xffffffffffffffff;
    }
    else {
      puVar10 = (uint *)((long)puVar6 + (ulong)uVar3);
      uVar7 = (ulong)*puVar6;
      uVar9 = 0xffffffff;
    }
    if ((uVar9 != uVar7) &&
       (local_48 = puVar11,
       iVar4 = FUN_00105d40(_ULaarch64_local_addr_space,uVar5,&local_48,local_40,puVar1,0,1,0),
       iVar4 == 0)) {
      lVar8 = *(long *)(param_1 + 0x28);
      if (lVar8 != 0) {
        *(int *)(lVar8 + lVar12 * 8 + 4) = (int)puVar11 - (int)puVar1;
        *(int *)(lVar8 + lVar12 * 8) = local_40._0_4_;
      }
      lVar12 = lVar12 + 1;
    }
    puVar11 = puVar10;
  }
  return lVar12;
}

