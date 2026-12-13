// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0045c2ec
// address: 0x45c2ec
// body: available
// range: 0x45c2ec-0x45c453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45c424 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c2ec(long param_1,undefined4 param_2,int *param_3)

{
  size_t __size;
  char *pcVar1;
  undefined8 uVar2;
  void *__ptr;
  long lVar3;
  long lVar4;
  
  switch(param_2) {
  case 0:
    FUN_0045b6e8(param_1,"remote certificate verification","success");
    if ((*(byte *)(param_1 + 0x154) >> 1 & 1) != 0) {
      *(byte *)(param_1 + 0x154) = *(byte *)(param_1 + 0x154) | 4;
      FUN_0045c18c(param_1,9,0,0);
    }
    break;
  case 1:
    FUN_0041654c(*(undefined8 *)(param_1 + 0xe8),3,
                 "CTRL-EVENT-EAP-TLS-CERT-ERROR reason=%d depth=%d subject=\'%s\' err=\'%s\'",
                 param_3[4],*param_3,*(undefined8 *)(param_3 + 2),*(undefined8 *)(param_3 + 6));
    uVar2 = *(undefined8 *)(param_3 + 6);
    pcVar1 = "remote certificate verification";
    goto LAB_0045c3a0;
  case 2:
    if (*(long *)(*(long *)(param_1 + 0x90) + 0x50) != 0) {
      lVar3 = *(long *)(param_3 + 6);
      if (lVar3 == 0) {
        __ptr = (void *)0x0;
      }
      else {
        lVar4 = *(long *)(param_3 + 8);
        __size = lVar4 * 2 + 1;
        __ptr = malloc(__size);
        if (__ptr != (void *)0x0) {
          FUN_00414e3c(__ptr,__size,lVar3,lVar4);
        }
      }
      (**(code **)(*(long *)(param_1 + 0x90) + 0x50))
                (*(undefined8 *)(param_1 + 0x88),*param_3,*(undefined8 *)(param_3 + 2),param_3 + 10,
                 param_3[0x1e],__ptr,*(undefined8 *)(param_3 + 4));
      goto LAB_0045c410;
    }
    break;
  case 3:
    uVar2 = *(undefined8 *)(param_3 + 4);
    if (*param_3 == 0) {
      pcVar1 = "remote TLS alert";
    }
    else {
      pcVar1 = "local TLS alert";
    }
LAB_0045c3a0:
    FUN_0045b6e8(param_1,pcVar1,uVar2);
  }
  __ptr = (void *)0x0;
LAB_0045c410:
  free(__ptr);
  return;
}

