// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x15 处的操作。
// rea decompile_all
// name: FUN_004461dc
// address: 0x4461dc
// body: available
// range: 0x4461dc-0x4462e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004461dc(long *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  code *pcVar4;
  int local_38;
  int local_34;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined1 auStack_20 [32];
  
  pcVar4 = *(code **)(*param_1 + 0x580);
  if (pcVar4 == (code *)0x0) {
    return;
  }
  iVar1 = (*pcVar4)(*(undefined8 *)(*param_1 + 0x4a8),auStack_30,auStack_20,&local_28,&local_38,
                    &local_34);
  if (iVar1 == 0) {
    if ((int)param_1[0x15] == 0) {
      FUN_004375f4(param_1,(long)param_1 + 0x7a,param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x15) = 1;
    }
    FUN_00441c34(param_3,*param_1 + 0x428,(long)param_1 + 0x7a,param_1[0x14]);
    if (local_38 == 0) {
      puVar3 = (undefined1 *)(*param_1 + 0x428);
      goto LAB_00446270;
    }
  }
  else {
    if (local_34 != 0) {
      lVar2 = param_1[0x93];
      *(int *)(lVar2 + 0x24) = local_34;
      *(undefined4 *)(lVar2 + 0x28) = 0;
      if (param_2 != 0) {
        FUN_00439c28(param_1,param_2,local_34,0,0);
      }
    }
    FUN_00441c34(param_3,*param_1 + 0x428,auStack_20,local_28);
    if (local_38 == 0) {
      puVar3 = auStack_30;
      goto LAB_00446270;
    }
  }
  puVar3 = (undefined1 *)((long)param_1 + 0x72);
LAB_00446270:
  FUN_00441b64(param_3,puVar3);
  return;
}

