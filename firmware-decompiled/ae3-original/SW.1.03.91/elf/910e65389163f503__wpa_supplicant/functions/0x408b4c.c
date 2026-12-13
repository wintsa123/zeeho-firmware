// 功能：功能未能确认；可见对 atoi、strchr 的调用。
// rea decompile_all
// name: FUN_00408b4c
// address: 0x408b4c
// body: available
// range: 0x408b4c-0x408c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00408b4c(undefined8 param_1,char *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  undefined8 uVar8;
  void *__dest;
  ulong uVar9;
  void *__src;
  undefined1 auStack_260 [608];
  
  uVar2 = atoi(param_2);
  if (0xe < uVar2) {
    return 0xffffffff;
  }
  lVar4 = FUN_0049f644(param_1,uVar2);
  pcVar5 = strchr(param_2,0x20);
  if (pcVar5 == (char *)0x0) {
    return 0xffffffff;
  }
  sVar6 = strlen(pcVar5 + 1);
  if (sVar6 == 0) {
    return 0;
  }
  if ((sVar6 & 1) != 0) {
    return 0xffffffff;
  }
  uVar9 = sVar6 >> 1;
  lVar7 = FUN_00416fcc(uVar9);
  if (lVar7 == 0) {
    return 0xffffffff;
  }
  uVar8 = FUN_00417188(lVar7,uVar9);
  iVar3 = FUN_00414b54(pcVar5 + 1,uVar8,uVar9);
  if ((iVar3 < 0) ||
     (iVar3 = FUN_00492290(*(undefined8 *)(lVar7 + 0x10),uVar9,auStack_260,0), iVar3 == -1)) {
LAB_00408c00:
    FUN_0041711c(lVar7);
    return 0xffffffff;
  }
  lVar1 = lVar4 + (long)(int)uVar2 * 8;
  if (*(long *)(lVar1 + 0xee8) == 0) {
    *(long *)(lVar1 + 0xee8) = lVar7;
  }
  else {
    iVar3 = FUN_00417000(lVar4 + ((long)(int)uVar2 + 0x1dd) * 8,uVar9);
    if (iVar3 < 0) goto LAB_00408c00;
    __src = *(void **)(lVar7 + 0x10);
    if (__src != (void *)0x0) {
      sVar6 = *(size_t *)(lVar7 + 8);
      __dest = (void *)FUN_00417188(*(undefined8 *)(lVar1 + 0xee8),sVar6);
      memcpy(__dest,__src,sVar6);
    }
    FUN_0041711c(lVar7);
  }
  FUN_0049f654(lVar4);
  return 0;
}

