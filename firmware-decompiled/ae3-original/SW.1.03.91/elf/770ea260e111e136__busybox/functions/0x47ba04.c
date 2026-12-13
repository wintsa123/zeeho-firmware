// 功能：功能未能确认；可见在给定长度内比较字符串、比较两个字符串的操作。
// rea decompile_all
// name: FUN_0047ba04
// address: 0x47ba04
// body: available
// range: 0x47ba04-0x47bb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0047ba04(char *param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  size_t sVar4;
  long lVar5;
  int iVar6;
  
  lVar5 = 0;
  lVar2 = FUN_00408b94(4);
  iVar6 = 0;
  while( true ) {
    lVar5 = FUN_004822b0(lVar5,0x10121);
    if (lVar5 == 0) {
      *(undefined4 *)(lVar2 + (long)iVar6 * 4) = 0;
      return lVar2;
    }
    iVar1 = strncmp((char *)(lVar5 + 0x6c),param_1,0xf);
    if (iVar1 == 0) break;
LAB_0047ba78:
    if (*(long *)(lVar5 + 0x10) != 0) {
      pcVar3 = (char *)FUN_00407f38();
      iVar1 = strcmp(pcVar3,param_1);
      if (iVar1 == 0) goto LAB_0047baa4;
    }
    if (*(long *)(lVar5 + 0x18) != 0) {
      pcVar3 = (char *)FUN_00407f38();
      iVar1 = strcmp(pcVar3,param_1);
      if (iVar1 == 0) {
LAB_0047baa4:
        lVar2 = FUN_00486e7c(lVar2,0x402,iVar6);
        *(undefined4 *)(lVar2 + (long)iVar6 * 4) = *(undefined4 *)(lVar5 + 0x48);
        iVar6 = iVar6 + 1;
      }
    }
  }
  if (*(char *)(lVar5 + 0x7a) != '\0') {
    pcVar3 = *(char **)(lVar5 + 0x10);
    if (pcVar3 != (char *)0x0) {
      sVar4 = strlen(pcVar3);
      iVar1 = (int)sVar4 + 1;
      if (iVar1 < (int)(uint)*(ushort *)(lVar5 + 10)) {
        pcVar3 = (char *)FUN_00407f38(pcVar3 + iVar1);
        iVar1 = strcmp(pcVar3,param_1);
        if (iVar1 == 0) goto LAB_0047baa4;
      }
    }
    goto LAB_0047ba78;
  }
  goto LAB_0047baa4;
}

