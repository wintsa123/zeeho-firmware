// 功能：功能未能确认；可见对 dbgprintf、__errno_location 的调用。
// rea decompile_all
// name: FUN_00103404
// address: 0x103404
// body: available
// range: 0x103404-0x1035bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00103404(long param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 auStack_20014 [4];
  undefined8 uStack_20010;
  undefined8 uStack_20008;
  undefined1 auStack_20000 [131072];
  
  if (_Debug != 0) {
    dbgprintf("netstream %p with new data\n",*(undefined8 *)(*param_2 + 0x20));
  }
  iVar1 = (**(code **)(param_1 + 0xb8))(*param_2,auStack_20000,0x20000,&uStack_20010);
  if (iVar1 == -0x833) {
    if (*(char *)(param_1 + 0x60) == '\0') goto LAB_00103560;
    piVar3 = __errno_location();
    *piVar3 = 0;
    (*DAT_001166f0)(*(undefined8 *)(*param_2 + 0x50),&uStack_20008,auStack_20014);
    pcVar4 = "Netstream session %p closed by remote peer %s.\n";
    iVar1 = -0x860;
    uVar5 = *(undefined8 *)(*param_2 + 0x20);
  }
  else {
    if (iVar1 == 0) {
      iVar1 = (*DAT_00116678)(*param_2,auStack_20000,uStack_20010);
      if (iVar1 == 0 || iVar1 == -0x839) {
        return 0;
      }
      (*DAT_001166f0)(*(undefined8 *)(*param_2 + 0x50),&uStack_20008,auStack_20014);
      (*DAT_00116630)(0,iVar1,
                      "Tearing down TCP Session from %s - see previous messages for reason(s)\n",
                      uStack_20008);
      goto LAB_00103560;
    }
    if (iVar1 == -0x834) {
      return 0xfffff7cc;
    }
    piVar3 = __errno_location();
    *piVar3 = 0;
    (*DAT_001166f0)(*(undefined8 *)(*param_2 + 0x50),&uStack_20008,auStack_20014);
    pcVar4 = "netstream session %p from %s will be closed due to error\n";
    uVar5 = *(undefined8 *)(*param_2 + 0x20);
  }
  (*DAT_00116630)(0,iVar1,pcVar4,uVar5,uStack_20008);
LAB_00103560:
  uVar2 = FUN_00103388(param_1 + 0xd8,param_2,param_3);
  return uVar2;
}

