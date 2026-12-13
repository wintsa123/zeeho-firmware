// 功能：功能未能确认；可见对 fnmatch 的调用。
// rea decompile_all
// name: FUN_0043c5c4
// address: 0x43c5c4
// body: available
// range: 0x43c5c4-0x43c743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043c5c4(long param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  char *__pattern;
  long lVar4;
  long lVar5;
  char *__name;
  long local_40;
  long *local_38;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  lVar5 = DAT_004be050;
  lVar4 = DAT_004be048;
  iVar2 = *(int *)(param_1 + 4);
  *(int *)(DAT_004be050 + 0x280) = iVar2;
  *(int *)(lVar4 + 0x10) = iVar2;
  if (DAT_004bdfd0 != 0) {
    *(int *)(lVar5 + 0x280) = iVar2 - (DAT_004bdfd0 + -1);
  }
  FUN_00433fcc(auStack_30);
  local_38 = &local_40;
  local_40 = 0;
  FUN_0043b9a4(*(undefined8 *)(param_1 + 8),local_38,2);
  lVar4 = *(long *)(param_1 + 0x10);
  do {
    if ((lVar4 == 0) || (DAT_004bdfcc != 0)) {
LAB_0043c6f8:
      uVar3 = 0;
LAB_0043c6fc:
      FUN_004336a8(auStack_30);
      return uVar3;
    }
    for (lVar5 = *(long *)(lVar4 + 0x10); lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
      __name = *(char **)(local_40 + 8);
      FUN_00433fcc(auStack_18);
      lVar1 = DAT_004be058;
      DAT_004bddc8 = *(undefined8 *)(lVar5 + 0x18);
      DAT_004bde98 = *(undefined1 **)(DAT_004be058 + 8);
      FUN_0043ab00(*(undefined8 *)(lVar5 + 0x10),0x12);
      if (*(undefined1 **)(lVar1 + 0x10) == DAT_004bde98) {
        DAT_004bde98 = (undefined1 *)FUN_004367d0();
      }
      *DAT_004bde98 = 0;
      FUN_004330d8();
      __pattern = (char *)FUN_0043641c(*(undefined8 *)(lVar1 + 8),2,0);
      iVar2 = fnmatch(__pattern,__name,0);
      FUN_004336a8(auStack_18);
      if (iVar2 == 0) {
        if ((DAT_004bdfcc != 0) || (*(long *)(lVar4 + 0x18) == 0)) goto LAB_0043c6f8;
        uVar3 = FUN_0043a85c(*(long *)(lVar4 + 0x18),param_2);
        goto LAB_0043c6fc;
      }
    }
    lVar4 = *(long *)(lVar4 + 8);
  } while( true );
}

