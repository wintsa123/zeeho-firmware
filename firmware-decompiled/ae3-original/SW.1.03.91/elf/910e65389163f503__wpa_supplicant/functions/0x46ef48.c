// 功能：功能未能确认；可见比较两个字符串、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0046ef48
// address: 0x46ef48
// body: available
// range: 0x46ef48-0x46f01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0046ef48(long *param_1,void *param_2,char *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar7 = *param_1;
  lVar5 = 0;
  lVar8 = *(long *)(lVar7 + 0x30);
  do {
    if (lVar8 == lVar5) {
      return 0;
    }
    lVar2 = *(long *)(*(long *)(lVar7 + 0x68) + lVar5 * 8);
    lVar9 = *(long *)(lVar2 + 0x38);
    for (lVar3 = 0; lVar9 != lVar3; lVar3 = lVar3 + 1) {
      lVar6 = *(long *)(*(long *)(lVar2 + 0x40) + lVar3 * 8);
      iVar1 = strcmp(param_3,*(char **)(lVar6 + 0x10));
      if (iVar1 == 0) {
        puVar4 = *(undefined8 **)(lVar2 + 0x938);
        goto LAB_0046efe0;
      }
    }
LAB_0046efa0:
    lVar5 = lVar5 + 1;
  } while( true );
LAB_0046efe0:
  if (puVar4 == (undefined8 *)(lVar2 + 0x938)) goto LAB_0046efa0;
  iVar1 = memcmp(param_2,puVar4 + 2,6);
  if (iVar1 == 0) {
    if (puVar4 != (undefined8 *)0x0) {
      return lVar6;
    }
    goto LAB_0046efa0;
  }
  puVar4 = (undefined8 *)*puVar4;
  goto LAB_0046efe0;
}

