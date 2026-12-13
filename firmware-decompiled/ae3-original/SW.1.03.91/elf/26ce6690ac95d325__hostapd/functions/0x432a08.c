// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00432a08
// address: 0x432a08
// body: available
// range: 0x432a08-0x432b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432a08(char *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_10 [16];
  
  FUN_00427ff0(2,"VLAN: vlan_newlink(%s)",param_1);
  lVar5 = *(long *)(param_2 + 0x10);
  plVar4 = *(long **)(lVar5 + 0x3c8);
  while( true ) {
    if (plVar4 == (long *)0x0) {
      return;
    }
    if ((*(int *)(plVar4 + 0x15) == 0) &&
       (iVar1 = strcmp(param_1,(char *)((long)plVar4 + 0x94)), iVar1 == 0)) break;
    plVar4 = (long *)*plVar4;
  }
  *(undefined4 *)(plVar4 + 0x15) = 1;
  iVar1 = *(int *)(plVar4 + 2);
  if (*(int *)((long)plVar4 + 0xc) == 0) {
    if (*(char *)(lVar5 + 0x11) == '\0') goto LAB_00432a9c;
    puVar3 = (undefined1 *)(lVar5 + 0x11);
  }
  else {
    if (0xffd < iVar1 - 1U) goto LAB_00432a9c;
    FUN_0043245c(auStack_10,lVar5,iVar1);
    FUN_004325fc(auStack_10,param_2,iVar1);
    puVar3 = auStack_10;
  }
  iVar2 = FUN_0043205c(puVar3,param_1);
  if (iVar2 == 0) {
    *(uint *)(plVar4 + 0x16) = *(uint *)(plVar4 + 0x16) | 8;
  }
LAB_00432a9c:
  lVar5 = 0;
  do {
    iVar2 = *(int *)((long)plVar4 + lVar5 * 4 + 0x14);
    if (iVar2 == 0) break;
    if (((iVar2 != iVar1) && (iVar2 - 1U < 0xffe)) &&
       ((lVar5 == 0 || (*(int *)((long)plVar4 + lVar5 * 4 + 0x10) != iVar2)))) {
      FUN_0043245c(auStack_10,*(undefined8 *)(param_2 + 0x10));
      FUN_004325fc(auStack_10,param_2,*(undefined4 *)((long)plVar4 + lVar5 * 4 + 0x14));
      FUN_00432540(1,param_1,auStack_10,*(undefined4 *)((long)plVar4 + lVar5 * 4 + 0x14),param_2);
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x20);
  FUN_00431f94(param_1);
  return;
}

