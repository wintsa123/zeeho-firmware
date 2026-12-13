// 功能：功能未能确认；函数体调用了 FUN_003591c0。
// rea decompile_all
// name: FUN_00191420
// address: 0x191420
// body: available
// range: 0x191420-0x1915b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00191420(ulong *param_1,undefined4 *param_2,undefined2 *param_3,undefined2 *param_4,
            undefined4 *param_5,long param_6)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ushort local_40 [32];
  
  puVar5 = (ushort *)*param_1;
  puVar6 = *(ushort **)(param_6 + 0x40);
  if (puVar6 <= puVar5) {
    *param_5 = 0x92;
    *param_1 = (ulong)puVar5;
    return 0;
  }
  puVar4 = puVar5 + 1;
  uVar1 = *puVar5;
  *param_2 = 0;
  if (uVar1 == 0x7b) {
    if (puVar4 < puVar6) {
      if (puVar5[1] == 0x5e) {
        puVar4 = puVar5 + 2;
        *param_2 = 1;
      }
      lVar3 = 0;
      puVar5 = puVar4;
      do {
        puVar4 = puVar5;
        if (puVar6 <= puVar5) break;
        puVar4 = puVar5 + 1;
        uVar1 = *puVar5;
        if (uVar1 == 0) break;
        if (uVar1 == 0x7d) {
          local_40[lVar3] = 0;
          goto LAB_001914e0;
        }
        local_40[lVar3] = uVar1;
        lVar3 = lVar3 + 1;
        puVar5 = puVar4;
      } while (lVar3 != 0x1f);
    }
  }
  else if ((uVar1 < 0x100) && ((*(byte *)(*(long *)(param_6 + 0x20) + (ulong)uVar1) >> 1 & 1) != 0))
  {
    local_40[1] = 0;
    local_40[0] = uVar1;
LAB_001914e0:
    *param_1 = (ulong)puVar4;
    uVar9 = 0;
    uVar8 = 0xc1;
    while( true ) {
      if (uVar8 <= uVar9) {
        *param_5 = 0x93;
        return 0;
      }
      uVar7 = uVar9 + uVar8 >> 1;
      lVar3 = uVar7 * 6;
      iVar2 = FUN_003591c0(local_40,"Adlam" + *(ushort *)(&DAT_00447768 + lVar3));
      if (iVar2 == 0) break;
      if (0 < iVar2) {
        uVar9 = uVar7 + 1;
        uVar7 = uVar8;
      }
      uVar8 = uVar7;
    }
    *param_3 = *(undefined2 *)(&UNK_0044776a + lVar3);
    *param_4 = *(undefined2 *)(&UNK_0044776c + lVar3);
    return 1;
  }
  *param_5 = 0x92;
  *param_1 = (ulong)puVar4;
  return 0;
}

