// 功能：功能未能确认；函数体调用了 FUN_003591f4。
// rea decompile_all
// name: FUN_0032b890
// address: 0x32b890
// body: available
// range: 0x32b890-0x32b9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0032b890(long param_1,uint param_2,uint *param_3,int *param_4,undefined4 *param_5,long param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  
  uVar8 = (ulong)param_2;
  uVar6 = 0;
  for (puVar5 = *(ushort **)(param_6 + 0x48);
      (uVar6 < *(ushort *)(param_6 + 0xb0) &&
      ((iVar2 = FUN_003591f4(param_1,puVar5 + 1,uVar8), iVar2 != 0 || (puVar5[param_2 + 1] != 0))));
      puVar5 = puVar5 + *(ushort *)(param_6 + 0xb2)) {
    uVar6 = uVar6 + 1;
  }
  if (uVar6 < *(ushort *)(param_6 + 0xb0)) {
    *param_3 = uVar6;
    iVar2 = 0;
    while( true ) {
      uVar1 = *puVar5;
      iVar2 = iVar2 + 1;
      uVar7 = 1 << (ulong)(uVar1 & 0x1f);
      if (0x1f < uVar1) {
        uVar7 = 1;
      }
      *(uint *)(param_6 + 0xfc) = *(uint *)(param_6 + 0xfc) | uVar7;
      if (*(uint *)(param_6 + 0xf8) < (uint)uVar1) {
        *(uint *)(param_6 + 0xf8) = (uint)uVar1;
      }
      if ((uint)*(ushort *)(param_6 + 0xb0) <= iVar2 + uVar6) break;
      puVar5 = puVar5 + *(ushort *)(param_6 + 0xb2);
      iVar3 = FUN_003591f4(param_1,puVar5 + 1,uVar8);
      if ((iVar3 != 0) || (puVar5[uVar8 + 1] != 0)) break;
    }
    uVar4 = 1;
    *param_4 = iVar2;
  }
  else {
    *param_5 = 0x99;
    *(long *)(param_6 + 0xa8) = param_1 - *(long *)(param_6 + 0x38) >> 1;
    uVar4 = 0;
  }
  return uVar4;
}

