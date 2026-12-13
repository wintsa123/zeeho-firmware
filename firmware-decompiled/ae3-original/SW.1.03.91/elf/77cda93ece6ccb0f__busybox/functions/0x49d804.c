// 功能：功能未能确认；可见将 0 写入 DAT_00529e20 的操作。
// rea decompile_all
// name: FUN_0049d804
// address: 0x49d804
// body: available
// range: 0x49d804-0x49d807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049d804(long *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = param_1[0x28];
  lVar5 = param_1[0x29];
  if (DAT_00529e20 != 0) {
    if ((*(byte *)(DAT_00529e20 + 0x314) >> 3 & 1) == 0) {
      FUN_0049d6d8();
      DAT_00529e20 = 0;
    }
    else {
      DAT_00529e20 = 0;
    }
  }
  if ((lVar2 != 0 && lVar5 != 0) && (uVar4 = (uint)(*(ulong *)(lVar5 + 8) >> 3), uVar4 != 0)) {
    if ((DAT_00529e38 >> 1 & 1) != 0) {
      pcVar3 = (char *)param_1[1];
      if ((*pcVar3 == '\0') && (pcVar3 = *(char **)PTR_PTR_00526890, pcVar3 == (char *)0x0)) {
        pcVar3 = "<main program>";
      }
      FUN_00495cd0("\ncalling preinit: %s\n\n",pcVar3);
    }
    lVar6 = *param_1;
    lVar5 = 0;
    lVar2 = *(long *)(lVar2 + 8);
    do {
      lVar1 = lVar5 * 8;
      lVar5 = lVar5 + 1;
      (**(code **)(lVar2 + lVar6 + lVar1))(param_2,param_3,param_4);
    } while ((uint)lVar5 < uVar4);
  }
  uVar4 = (int)param_1[0x58] - 1;
  do {
    if (uVar4 == 0xffffffff) {
      return;
    }
    while( true ) {
      lVar2 = *(long *)(param_1[0x77] + (ulong)uVar4 * 8);
      uVar4 = uVar4 - 1;
      if ((*(byte *)(lVar2 + 0x314) >> 3 & 1) != 0) break;
      FUN_0049d6d8(lVar2,param_2,param_3,param_4);
      if (uVar4 == 0xffffffff) {
        return;
      }
    }
  } while( true );
}

