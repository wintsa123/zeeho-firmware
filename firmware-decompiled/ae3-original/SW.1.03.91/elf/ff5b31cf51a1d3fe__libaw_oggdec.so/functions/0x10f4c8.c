// 功能：功能未能确认；可见调用方 AudioOGG_sync_pageseek。
// rea decompile_all
// name: FUN_0010f4c8
// address: 0x10f4c8
// body: available
// range: 0x10f4c8-0x10f58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f4c8(long param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long extraout_x8;
  uint uVar9;
  ulong extraout_x9;
  
  uVar8 = (ulong)param_3;
  param_2 = param_2 & 0xffffffff;
  iVar5 = *(int *)(param_1 + 0x18);
  if ((int)param_3 < iVar5) {
    lVar6 = FUN_0010f498();
    iVar5 = *(int *)(lVar6 + 0x18);
    param_1 = extraout_x8;
    param_2 = extraout_x9;
  }
  uVar9 = (uint)param_2;
  uVar7 = (uint)uVar8;
  uVar1 = uVar7 + 4;
  if ((int)uVar7 < *(int *)(param_1 + 0x1c)) goto LAB_0010f55c;
  do {
    puVar4 = *(undefined8 **)(param_1 + 8);
    iVar5 = iVar5 + *(int *)((long)puVar4 + 0xc);
    do {
      iVar3 = iVar5;
      puVar4 = (undefined8 *)puVar4[2];
      iVar2 = *(int *)(puVar4 + 1);
      iVar5 = iVar3 + *(int *)((long)puVar4 + 0xc);
      uVar7 = (uint)uVar8;
      lVar6 = *(long *)*puVar4;
    } while (iVar5 <= (int)uVar7);
    *(int *)(param_1 + 0x18) = iVar3;
    *(int *)(param_1 + 0x1c) = iVar5;
    *(undefined8 **)(param_1 + 8) = puVar4;
    *(long *)(param_1 + 0x10) = lVar6 + iVar2;
    uVar9 = (uint)param_2;
    *(char *)(lVar6 + iVar2 + (long)(int)(uVar7 - iVar3)) = (char)param_2;
    while( true ) {
      uVar7 = uVar7 + 1;
      if (uVar7 == uVar1) {
        return;
      }
      uVar8 = (ulong)uVar7;
      uVar9 = uVar9 >> 8;
      param_2 = (ulong)uVar9;
      iVar5 = *(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x1c) <= (int)uVar7) break;
LAB_0010f55c:
      *(char *)(*(long *)(param_1 + 0x10) + (long)(int)(uVar7 - iVar5)) = (char)uVar9;
    }
  } while( true );
}

