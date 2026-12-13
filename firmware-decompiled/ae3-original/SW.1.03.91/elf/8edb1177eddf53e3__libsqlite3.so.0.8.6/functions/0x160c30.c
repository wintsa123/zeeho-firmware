// 功能：功能未能确认；可见调用方 sqlite3_backup_step。
// rea decompile_all
// name: FUN_00160c30
// address: 0x160c30
// body: available
// range: 0x160c30-0x160e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00160c30(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  
  if (*(char *)(param_1 + 0x10) != '\x02') {
    return 0;
  }
  plVar4 = *(long **)(param_1 + 8);
  FUN_001299f4();
  if (*(char *)((long)plVar4 + 0x21) == '\0') {
LAB_00160e08:
    if (*(char *)((long)plVar4 + 0x23) != '\0') goto LAB_00160dac;
  }
  else {
    lVar6 = *plVar4;
    FUN_0011da6c(plVar4[2]);
    if (*(char *)((long)plVar4 + 0x22) != '\0') goto LAB_00160e08;
    uVar5 = *(uint *)((long)plVar4 + 0x3c);
    uVar1 = FUN_0011da88(plVar4,uVar5);
    if (uVar5 == uVar1) {
LAB_00160cb4:
      uVar5 = 0x3c8;
LAB_00160cb8:
      iVar2 = FUN_00142210(uVar5 | 0x10000);
      if (iVar2 != 0) goto LAB_00160cc8;
      goto LAB_00160e08;
    }
    uVar1 = 0;
    if (*(uint *)(plVar4 + 6) != 0) {
      uVar1 = DAT_001cb868 / *(uint *)(plVar4 + 6);
    }
    if (uVar5 == uVar1 + 1) goto LAB_00160cb4;
    iVar3 = FUN_0011349c(*(long *)(plVar4[3] + 0x50) + 0x24);
    uVar1 = FUN_0011dae0(plVar4,uVar5,iVar3);
    if (uVar5 < uVar1) {
      uVar5 = 0x3cd;
      goto LAB_00160cb8;
    }
    if (uVar5 == uVar1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0015e734(plVar4[2],0,0);
    }
    while (iVar2 == 0 && uVar1 < uVar5) {
      iVar2 = FUN_0015be68(plVar4,uVar1,uVar5,1);
      uVar5 = uVar5 - 1;
    }
    if ((iVar2 != 0x65 && iVar2 != 0) || (iVar3 == 0)) {
      if (iVar2 == 0) goto LAB_00160e08;
LAB_00160dfc:
      FUN_00159288(lVar6);
      goto LAB_00160cc8;
    }
    iVar2 = FUN_00158474(*(undefined8 *)(plVar4[3] + 0x70));
    *(undefined4 *)(*(long *)(plVar4[3] + 0x50) + 0x20) = 0;
    *(undefined4 *)(*(long *)(plVar4[3] + 0x50) + 0x24) = 0;
    FUN_001134a8(*(long *)(plVar4[3] + 0x50) + 0x1c,uVar1);
    *(undefined1 *)((long)plVar4 + 0x23) = 1;
    *(uint *)((long)plVar4 + 0x3c) = uVar1;
    if (iVar2 != 0) goto LAB_00160dfc;
LAB_00160dac:
    *(undefined4 *)(*plVar4 + 0x1c) = *(undefined4 *)((long)plVar4 + 0x3c);
  }
  iVar2 = FUN_001608d0(*plVar4,param_2,0);
LAB_00160cc8:
  FUN_0011d968(param_1);
  return iVar2;
}

