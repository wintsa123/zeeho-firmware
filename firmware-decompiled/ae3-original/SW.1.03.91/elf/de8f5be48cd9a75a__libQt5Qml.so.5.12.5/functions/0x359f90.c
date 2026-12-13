// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00359f90
// address: 0x359f90
// body: available
// range: 0x359f90-0x35a0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00359f90(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  
  uVar8 = *(int *)(param_2 + 8) * 2;
  iVar2 = *(int *)(*(long *)(param_1 + 0x10) + (ulong)(uVar8 + 1) * 4);
  if (((iVar2 != -1) &&
      (iVar3 = *(int *)(*(long *)(param_1 + 0x10) + (ulong)uVar8 * 4), iVar3 != -1)) &&
     (iVar3 != iVar2)) {
    iVar1 = *(int *)(param_2 + 0x18);
    param_3 = param_3 + 0x10;
    lVar7 = (ulong)*(uint *)(param_2 + 0x28) * 8;
    if (iVar1 == 1) {
      uVar6 = 0;
      while (((uint)uVar6 < *(uint *)(param_2 + 0x20) &&
             (cVar5 = FUN_00359e70(param_1,iVar3,iVar2,*(undefined4 *)(param_2 + 0x30)),
             cVar5 != '\0'))) {
        uVar6 = (ulong)((uint)uVar6 + 1);
      }
      *(ulong *)(param_3 + lVar7 + 8) = uVar6;
    }
    else if (iVar1 == 0) {
      *(ulong *)(param_3 + lVar7) = (ulong)*(uint *)(param_1 + 0x20);
      for (uVar8 = 0; uVar8 < *(uint *)(param_2 + 0x20); uVar8 = uVar8 + 1) {
        cVar5 = FUN_00359e70(param_1,iVar3,iVar2,*(undefined4 *)(param_2 + 0x30));
        if (cVar5 == '\0') {
          *(int *)(param_1 + 0x20) = (int)*(undefined8 *)(param_3 + lVar7);
          return 0;
        }
      }
    }
    else {
      if (iVar1 != 2) {
        FUN_003582e8();
        FUN_003582ec();
        _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x35a020);
        (*pcVar4)();
      }
      *(ulong *)(param_3 + lVar7) = (ulong)*(uint *)(param_1 + 0x20);
      *(undefined8 *)(param_3 + lVar7 + 8) = 0;
    }
  }
  return 1;
}

