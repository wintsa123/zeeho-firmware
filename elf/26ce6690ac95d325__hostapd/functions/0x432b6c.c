// 功能：功能未能确认；可见对 strcmp、if_nametoindex 的调用。
// rea decompile_all
// name: FUN_00432b6c
// address: 0x432b6c
// body: available
// range: 0x432b6c-0x432d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432b6c(char *param_1,long param_2)

{
  char *__s2;
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  undefined8 *__ptr;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 auStack_10 [16];
  
  puVar9 = *(undefined8 **)(*(long *)(param_2 + 0x10) + 0x3c8);
  FUN_00427ff0(2,"VLAN: vlan_dellink(%s)",param_1);
  puVar3 = puVar9;
  puVar10 = puVar9;
  while( true ) {
    __ptr = puVar3;
    if (__ptr == (undefined8 *)0x0) {
      return;
    }
    __s2 = (char *)((long)__ptr + 0x94);
    iVar4 = strcmp(param_1,__s2);
    if (iVar4 == 0) break;
    puVar3 = (undefined8 *)*__ptr;
    puVar10 = __ptr;
  }
  if (*(int *)(__ptr + 0x15) != 0) {
    iVar4 = *(int *)((long)__ptr + 0xc);
    iVar1 = *(int *)(__ptr + 2);
    lVar8 = 0;
    do {
      iVar2 = *(int *)((long)__ptr + lVar8 * 4 + 0x14);
      if (iVar2 == 0) break;
      if (((iVar2 != iVar1) && (iVar2 - 1U < 0xffe)) &&
         ((lVar8 == 0 || (*(int *)((long)__ptr + lVar8 * 4 + 0x10) != iVar2)))) {
        FUN_0043245c(auStack_10,*(undefined8 *)(param_2 + 0x10));
        FUN_0043285c(1,param_1,auStack_10,*(undefined4 *)((long)__ptr + lVar8 * 4 + 0x14),param_2);
        FUN_004328ec(auStack_10,param_2,*(undefined4 *)((long)__ptr + lVar8 * 4 + 0x14));
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x20);
    if (iVar4 == 0) {
      if ((*(char *)(*(long *)(param_2 + 0x10) + 0x11) != '\0') &&
         ((*(uint *)(__ptr + 0x16) >> 3 & 1) != 0)) {
        FUN_004321a8(*(long *)(param_2 + 0x10) + 0x11,param_1);
      }
    }
    else if (iVar1 - 1U < 0xffe) {
      FUN_0043245c(auStack_10,*(undefined8 *)(param_2 + 0x10),iVar1);
      if ((*(uint *)(__ptr + 0x16) >> 3 & 1) != 0) {
        FUN_004321a8(auStack_10,__s2);
      }
      FUN_004328ec(auStack_10,param_2,iVar1);
    }
  }
  uVar5 = if_nametoindex(__s2);
  if ((uVar5 != 0) && (iVar4 = FUN_00431a98(param_2,__ptr), iVar4 != 0)) {
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    FUN_00427ff0(5,"VLAN: Could not remove VLAN iface: %s: %s",__s2,pcVar7);
  }
  if (__ptr == puVar9) {
    *(undefined8 *)(*(long *)(param_2 + 0x10) + 0x3c8) = *__ptr;
  }
  else {
    *puVar10 = *__ptr;
  }
  free(__ptr);
  return;
}

