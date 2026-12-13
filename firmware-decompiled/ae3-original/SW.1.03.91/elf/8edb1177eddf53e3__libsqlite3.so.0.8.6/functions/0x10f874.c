// 功能：功能未能确认；函数体调用了 FUN_00142e80。
// rea decompile_all
// name: FUN_0010f874
// address: 0x10f874
// body: available
// range: 0x10f874-0x10f98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010f874(long param_1,int param_2,int param_3,long param_4)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  
  uVar5 = 0;
  uVar6 = 0;
  iVar7 = 0;
  lVar9 = 0;
  lVar8 = *(long *)(param_1 + 0x50);
  bVar2 = *(byte *)(param_1 + 9);
  bVar3 = *(byte *)(param_1 + 10);
  uVar1 = lVar8 + (ulong)*(uint *)(*(long *)(param_1 + 0x48) + 0x34);
  do {
    if (param_2 + param_3 <= param_2 + (int)lVar9) {
      if (uVar5 != 0) {
        FUN_00142e80(param_1,uVar5 - lVar8,uVar6);
      }
      return iVar7;
    }
    uVar10 = *(ulong *)(*(long *)(param_4 + 0x10) + (param_2 + lVar9) * 8);
    if ((ulong)(lVar8 + (int)(bVar2 + 8 + (uint)bVar3)) <= uVar10 && uVar10 < uVar1) {
      uVar4 = *(ushort *)(*(long *)(param_4 + 0x18) + (param_2 + lVar9) * 2);
      uVar11 = (uint)uVar4;
      if (uVar10 + uVar4 == uVar5) {
        uVar11 = uVar4 + uVar6;
      }
      else {
        if (uVar5 != 0) {
          FUN_00142e80(param_1,uVar5 - lVar8,uVar6);
        }
        if (uVar1 < uVar10 + uVar4) {
          return 0;
        }
      }
      iVar7 = iVar7 + 1;
      uVar5 = uVar10;
      uVar6 = uVar11;
    }
    lVar9 = lVar9 + 1;
  } while( true );
}

