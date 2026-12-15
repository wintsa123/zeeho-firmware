// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x120 处的操作。
// rea decompile_all
// name: FUN_00468858
// address: 0x468858
// body: available
// range: 0x468858-0x4689f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4689f0 to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00468858(long param_1)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  size_t __size;
  
  lVar5 = *(long *)(param_1 + 0x990);
  if (*(byte *)(lVar5 + 0x128) < 3) {
    cVar1 = *(byte *)(lVar5 + 0x128) + 1;
  }
  else {
    cVar1 = 0 < *(int *)(*(long *)(param_1 + 0x10) + 0x1e8);
  }
  *(char *)(lVar5 + 0x128) = cVar1;
  FUN_004161dc(2,"IEEE 802.1X: New default WEP key index %d",*(undefined1 *)(lVar5 + 0x128));
  if (*(long *)(*(long *)(param_1 + 0x10) + 0x1e0) != 0) {
    lVar6 = *(long *)(param_1 + 0x990);
    free(*(void **)(lVar6 + 0x120));
    __size = *(size_t *)(*(long *)(param_1 + 0x10) + 0x1e0);
    pvVar3 = malloc(__size);
    *(void **)(lVar6 + 0x120) = pvVar3;
    if ((pvVar3 == (void *)0x0) || (iVar2 = FUN_00488158(pvVar3,__size), iVar2 != 0)) {
      FUN_004161dc(3,"Could not generate random WEP key");
      free(*(void **)(lVar6 + 0x120));
      *(undefined8 *)(lVar6 + 0x120) = 0;
      pcVar4 = "failed to generate a new broadcast key";
      goto LAB_004688fc;
    }
    FUN_004162d4(2,"IEEE 802.1X: New default WEP key",*(undefined8 *)(lVar6 + 0x120),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x1e0));
  }
  iVar2 = FUN_0046de5c(*(long *)(param_1 + 0x10),param_1,1,&DAT_004c9610,
                       *(undefined1 *)(lVar5 + 0x128),1,0,0,*(undefined8 *)(lVar5 + 0x120),
                       *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x1e0));
  if (iVar2 == 0) {
    FUN_00465d00(param_1,&LAB_0046817c,0);
    iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0x1ec);
    if (iVar2 < 1) {
      return;
    }
    FUN_0041bba8(iVar2,0,FUN_00468858,param_1,0);
    return;
  }
  pcVar4 = "failed to configure a new broadcast key";
LAB_004688fc:
  FUN_00416d54(param_1,0,2,4,pcVar4);
  free(*(void **)(lVar5 + 0x120));
  *(undefined8 *)(lVar5 + 0x120) = 0;
  return;
}

