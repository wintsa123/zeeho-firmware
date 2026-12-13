// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_0010d9b0
// address: 0x10d9b0
// body: available
// range: 0x10d9b0-0x10dabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010d9b0(long param_1,long param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  long *plVar5;
  uint uVar6;
  undefined1 auStack_18 [24];
  
  if (param_1 == 0 || 2 < param_3) {
    return -1;
  }
  lVar1 = param_1 + (ulong)param_3 * 8;
  FUN_001152c4(*(undefined8 *)(lVar1 + 0x28),auStack_18);
  iVar2 = FUN_00115374(*(undefined8 *)(lVar1 + 0x28),auStack_18,param_2);
  if (iVar2 == 0) {
    iVar2 = -1;
  }
  else {
    uVar6 = 0;
    for (plVar5 = (long *)param_2; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if (*(int *)(plVar5 + 1) == 1) {
        puVar4 = (uint *)plVar5[2];
        if (puVar4 != (uint *)0x0) {
          if (*puVar4 == 0xffffffff) {
            *puVar4 = param_3;
          }
          uVar3 = *(uint *)(plVar5[2] + 8);
          goto LAB_0010daa4;
        }
      }
      else if (*(int *)(plVar5 + 1) == 2) {
        uVar3 = *(uint *)plVar5[2];
LAB_0010daa4:
        if ((int)uVar6 < (int)uVar3) {
          uVar6 = uVar3;
        }
      }
    }
    if ((DAT_001455f8 >> 2 & 1) != 0) {
      printf("Add Rule(kind:%d, name: %s) ",param_3,*(char **)(param_1 + 8));
      FUN_00110510(param_2);
    }
    iVar2 = (uVar6 & 0xfffffbff) - 0x32;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

