// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00359b8c
// address: 0x359b8c
// body: available
// range: 0x359b8c-0x359d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00359b8c(long param_1,long param_2,long param_3)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  
  param_3 = param_3 + 0x10;
  iVar1 = *(int *)(param_2 + 0x18);
  lVar5 = (ulong)*(uint *)(param_2 + 0x28) * 8;
  if (iVar1 == 1) {
    uVar4 = *(uint *)(param_1 + 0x20);
    *(ulong *)(param_3 + lVar5) = (ulong)uVar4;
    uVar6 = 0;
    while( true ) {
      if ((*(uint *)(param_2 + 0x20) <= (uint)uVar6) ||
         (cVar3 = FUN_00358fd4(param_1 + 0x18,1), cVar3 == '\0')) goto LAB_00359ce8;
      cVar3 = FUN_00359b38(param_1,*(undefined8 *)(param_2 + 8),*(byte *)(param_2 + 0x2c) >> 1 & 1,
                           *(int *)(param_2 + 0x30) + 1);
      if (cVar3 == '\0') break;
      uVar6 = (ulong)((uint)uVar6 + 1);
      uVar4 = *(uint *)(param_1 + 0x20);
    }
    *(uint *)(param_1 + 0x20) = uVar4;
LAB_00359ce8:
    *(ulong *)(param_3 + lVar5 + 8) = uVar6;
  }
  else if (iVar1 == 0) {
    if (*(char *)(param_1 + 8) == '\0') {
      for (uVar4 = 0; uVar4 < *(uint *)(param_2 + 0x20); uVar4 = uVar4 + 1) {
        cVar3 = FUN_00359b38(param_1,*(undefined8 *)(param_2 + 8),*(byte *)(param_2 + 0x2c) >> 1 & 1
                             ,*(int *)(param_2 + 0x30) - uVar4);
        if (cVar3 == '\0') {
          return 0;
        }
      }
    }
    else {
      *(ulong *)(param_3 + lVar5) = (ulong)*(uint *)(param_1 + 0x20);
      for (uVar4 = 0; uVar4 < *(uint *)(param_2 + 0x20); uVar4 = uVar4 + 1) {
        cVar3 = FUN_00359b38(param_1,*(undefined8 *)(param_2 + 8),*(byte *)(param_2 + 0x2c) >> 1 & 1
                             ,*(int *)(param_2 + 0x30) - uVar4);
        if (cVar3 == '\0') {
          *(int *)(param_1 + 0x20) = (int)*(undefined8 *)(param_3 + lVar5);
          return 0;
        }
      }
    }
  }
  else {
    if (iVar1 != 2) {
      FUN_003582e8();
      FUN_003582ec();
      _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x359be8);
      (*pcVar2)();
    }
    *(ulong *)(param_3 + lVar5) = (ulong)*(uint *)(param_1 + 0x20);
    *(undefined8 *)(param_3 + lVar5 + 8) = 0;
  }
  return 1;
}

