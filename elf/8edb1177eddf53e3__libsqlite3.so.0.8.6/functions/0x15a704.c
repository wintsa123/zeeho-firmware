// 功能：功能未能确认；检查条件 param_1[0xe] != 0。
// rea decompile_all
// name: FUN_0015a704
// address: 0x15a704
// body: available
// range: 0x15a704-0x15a863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015a704(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  if ((*(long *)param_1[9] != 0) ||
     (iVar3 = FUN_00112ba8(*param_1,0,(long *)param_1[9],*(uint *)((long)param_1 + 0xb4) | 0x1e,0),
     iVar3 == 0)) {
    if ((*(uint *)(param_1 + 5) < *(uint *)((long)param_1 + 0x1c)) &&
       ((*(long *)(param_2 + 0x20) != 0 || (*(uint *)(param_1 + 5) < *(uint *)(param_2 + 0x30))))) {
      FUN_00112b70(param_1[9],5);
      *(undefined4 *)(param_1 + 5) = *(undefined4 *)((long)param_1 + 0x1c);
    }
    iVar3 = 0;
    for (; iVar3 == 0 && param_2 != 0; param_2 = *(long *)(param_2 + 0x20)) {
      uVar2 = *(uint *)(param_2 + 0x30);
      if ((*(uint *)((long)param_1 + 0x1c) < uVar2) || ((*(ushort *)(param_2 + 0x34) >> 4 & 1) != 0)
         ) {
        iVar3 = 0;
      }
      else {
        lVar4 = (ulong)(uVar2 - 1) * (long)*(int *)((long)param_1 + 0xbc);
        if (uVar2 == 1) {
          FUN_00114170(param_2);
        }
        lVar5 = *(long *)(param_2 + 8);
        iVar3 = FUN_00112b1c(param_1[9],lVar5,*(undefined4 *)((long)param_1 + 0xbc),lVar4);
        if (uVar2 == 1) {
          uVar1 = *(undefined8 *)(lVar5 + 0x20);
          param_1[0x11] = *(undefined8 *)(lVar5 + 0x18);
          param_1[0x12] = uVar1;
        }
        if (*(uint *)((long)param_1 + 0x24) < uVar2) {
          *(uint *)((long)param_1 + 0x24) = uVar2;
        }
        *(int *)(param_1 + 0x1f) = *(int *)(param_1 + 0x1f) + 1;
        if (param_1[0xe] != 0) {
          FUN_0015865c(param_1[0xe],uVar2,*(undefined8 *)(param_2 + 8));
        }
      }
    }
  }
  return iVar3;
}

