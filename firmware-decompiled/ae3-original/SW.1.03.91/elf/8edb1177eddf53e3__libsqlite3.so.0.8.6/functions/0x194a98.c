// 功能：功能未能确认；可见对 sqlite3_free、strlen 的调用。
// rea decompile_all
// name: FUN_00194a98
// address: 0x194a98
// body: available
// range: 0x194a98-0x194c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194a98(long param_1,long *param_2,undefined4 *param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  long *plVar7;
  int extraout_w9;
  int extraout_w9_00;
  int extraout_w9_01;
  undefined4 local_14;
  long local_10;
  char *local_8;
  
  iVar4 = (int)param_2[4];
  if ((*param_2 != 0) && (*(int *)(param_2[2] + 0xc) <= iVar4)) {
    FUN_00194574();
    if (*(int *)(param_1 + 0x34) != 0) {
      return;
    }
    if (param_2[2] == 0) {
      return;
    }
    iVar4 = 4;
    param_2[0xd] = 0;
  }
  if (iVar4 < *(int *)((long)param_2 + 0x3c)) {
    uVar2 = FUN_00113324(*(long *)param_2[2] + (long)iVar4,&local_8);
    *(uint *)(param_2 + 4) = extraout_w9 + (uVar2 & 0xff);
    param_2[0xd] = (long)(local_8 + param_2[0xd]);
  }
  else {
    if ((*(uint *)(param_2 + 1) & 1) != 0) {
LAB_00194c18:
      sqlite3_free(param_2[2]);
      param_2[2] = 0;
      return;
    }
    if (*param_2 == 0) {
      lVar5 = *(long *)(param_1 + 0x18);
      local_10 = 0;
      local_8 = (char *)0x0;
      *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(*(long *)(lVar5 + 0x18) + 8);
      FUN_00123f54(lVar5,&local_8,&local_10,&local_14);
      pcVar1 = local_8;
      if (local_10 == 0) goto LAB_00194c18;
      plVar7 = (long *)param_2[2];
      *plVar7 = local_10;
      *(undefined4 *)(plVar7 + 1) = local_14;
      *(undefined4 *)((long)plVar7 + 0xc) = local_14;
      *(undefined4 *)((long)param_2 + 0x3c) = local_14;
      sVar6 = strlen(local_8);
      FUN_00132744(param_1 + 0x34,param_2 + 0xb,sVar6 & 0xffffffff,pcVar1);
      uVar2 = FUN_00113324(local_10,param_2 + 0xd);
      *(uint *)(param_2 + 4) = uVar2 & 0xff;
    }
    else {
      local_8 = (char *)((ulong)local_8 & 0xffffffff00000000);
      iVar3 = FUN_00121244(param_2[2]);
      iVar4 = extraout_w9_00;
      if (iVar3 != extraout_w9_00) {
        iVar4 = FUN_0012102c(*(long *)param_2[2] + (long)extraout_w9_00,&local_8);
        iVar4 = extraout_w9_01 + iVar4;
      }
      *(int *)(param_2 + 4) = iVar4;
      FUN_001946a8(param_1,param_2,(ulong)local_8 & 0xffffffff);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
    }
  }
  FUN_0012153c(param_1,param_2);
  return;
}

