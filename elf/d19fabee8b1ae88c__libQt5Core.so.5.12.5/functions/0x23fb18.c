// 功能：功能未能确认；根据 (&DAT_003f0db8)[(int)uVar1] 分派处理分支。
// rea decompile_all
// name: FUN_0023fb18
// address: 0x23fb18
// body: available
// range: 0x23fb18-0x23fbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023fb18(long param_1,uint param_2,int param_3,undefined1 *param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  char cVar6;
  
  uVar4 = -(ulong)(param_2 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_2 << 1;
  uVar1 = *(ushort *)(param_1 + uVar4) - 0xf40;
  if (((uVar1 & 0xffff) < 0x80) && ((&DAT_003f0db8)[(int)uVar1] == '\x01')) {
    lVar5 = 1;
    cVar6 = '\x01';
    while ((iVar3 = (int)lVar5, iVar3 < (int)(param_3 - param_2) &&
           (uVar1 = *(ushort *)(param_1 + uVar4 + lVar5 * 2) - 0xf40, (uVar1 & 0xffff) < 0x80))) {
      switch((&DAT_003f0db8)[(int)uVar1]) {
      case 0:
      case 1:
        goto switchD_0023fb94_caseD_0;
      case 2:
      case 3:
        bVar2 = cVar6 == '\x03';
        cVar6 = (&DAT_003f0db8)[(int)uVar1];
        if (bVar2) goto switchD_0023fb94_caseD_0;
      }
      lVar5 = lVar5 + 1;
    }
  }
  else {
    iVar3 = 1;
  }
switchD_0023fb94_caseD_0:
  *param_4 = 0;
  return iVar3 + param_2;
}

