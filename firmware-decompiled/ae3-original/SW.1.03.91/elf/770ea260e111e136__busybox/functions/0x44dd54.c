// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0044dd54
// address: 0x44dd54
// body: available
// range: 0x44dd54-0x44de27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044dd54(long param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  
  lVar9 = DAT_004be038;
  uVar4 = *(ushort *)(DAT_004be038 + (long)(int)param_2 * 2);
  iVar2 = *(int *)(DAT_004be038 + 0x47c);
  lVar1 = DAT_004be038 + (int)(uint)uVar4;
  while( true ) {
    uVar8 = param_2 * 2;
    lVar10 = (long)(int)param_2;
    if (iVar2 < (int)uVar8) break;
    uVar11 = -(ulong)((param_2 & 0x7fffffff) >> 0x1e) & 0xfffffffe00000000 | (ulong)uVar8 << 1;
    uVar5 = *(ushort *)(lVar9 + uVar11);
    param_2 = uVar8;
    if ((int)uVar8 < iVar2) {
      uVar3 = *(ushort *)(lVar9 + uVar11 + 2);
      uVar6 = *(ushort *)(param_1 + (ulong)uVar5 * 4);
      uVar7 = *(ushort *)(param_1 + (ulong)uVar3 * 4);
      if (uVar7 < uVar6) {
        param_2 = uVar8 + 1;
      }
      else if (uVar7 == uVar6) {
        if (*(byte *)(lVar9 + (int)(uint)uVar3 + 0x1498) <=
            *(byte *)(lVar9 + (int)(uint)uVar5 + 0x1498)) {
          uVar8 = uVar8 + 1;
        }
        param_2 = uVar8;
      }
    }
    uVar3 = *(ushort *)(lVar9 + (long)(int)param_2 * 2);
    uVar5 = *(ushort *)(param_1 + (ulong)uVar4 * 4);
    uVar6 = *(ushort *)(param_1 + (ulong)uVar3 * 4);
    if ((uVar5 < uVar6) ||
       ((uVar5 == uVar6 &&
        (*(byte *)(lVar1 + 0x1498) <= *(byte *)(lVar9 + (int)(uint)uVar3 + 0x1498))))) break;
    *(ushort *)(lVar9 + lVar10 * 2) = uVar3;
  }
  *(ushort *)(lVar9 + lVar10 * 2) = uVar4;
  return;
}

