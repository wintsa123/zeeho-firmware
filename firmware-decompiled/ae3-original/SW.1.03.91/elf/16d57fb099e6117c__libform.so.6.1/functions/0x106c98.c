// 功能：功能未能确认；可见对 _nc_get_fieldbuffer、wmove 的调用。
// rea decompile_all
// name: FUN_00106c98
// address: 0x106c98
// body: available
// range: 0x106c98-0x106def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106c98(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ushort *puVar7;
  
  puVar7 = *(ushort **)(param_1 + 0x48);
  if (((*(uint *)(puVar7 + 0x18) >> 4 & 1) != 0) &&
     ((int)(short)puVar7[1] + *(int *)(puVar7 + 0xc) != 1)) {
    iVar3 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(puVar7 + 6);
    cVar2 = FUN_00105b18();
    if (cVar2 == '\0') {
      if (iVar5 + -1 == iVar3) {
        if ((*puVar7 >> 3 & 1) == 0) {
          return 0;
        }
        cVar2 = FUN_00106250(puVar7,1);
        if (cVar2 == '\0') {
          return 0xffffffff;
        }
      }
      lVar1 = *(long *)(*(long *)(param_1 + 0x48) + 0x68) +
              (long)(*(int *)(param_1 + 8) * *(int *)(*(long *)(param_1 + 0x48) + 0x10));
      _nc_get_fieldbuffer(param_1,puVar7,*(undefined8 *)(puVar7 + 0x34));
      iVar3 = *(int *)(puVar7 + 8);
      lVar4 = FUN_00105198(lVar1,iVar3);
      uVar6 = lVar4 - lVar1;
      iVar5 = (int)uVar6;
      if (0 < iVar5) {
        iVar3 = FUN_001065f8(param_1,*(int *)(param_1 + 8) + 1,lVar4,iVar3 - iVar5);
        if (iVar3 != 0) {
          wmove(*(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 8),
                *(undefined4 *)(param_1 + 0xc));
          wdelch(*(undefined8 *)(param_1 + 0x38));
          _nc_get_fieldbuffer(param_1,puVar7,*(undefined8 *)(puVar7 + 0x34));
          return 0xfffffff4;
        }
        wmove(*(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 8),uVar6 & 0xffffffff);
        wclrtoeol(*(undefined8 *)(param_1 + 0x38));
        if (iVar5 <= *(int *)(param_1 + 0xc)) {
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar5;
          return 0;
        }
      }
    }
  }
  return 0;
}

