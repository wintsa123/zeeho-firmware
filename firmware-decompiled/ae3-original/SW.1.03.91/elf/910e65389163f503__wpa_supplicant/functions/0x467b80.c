// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x9b4 处的操作。
// rea decompile_all
// name: FUN_00467b80
// address: 0x467b80
// body: available
// range: 0x467b80-0x467d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00467b80(long param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long local_10;
  long local_8;
  
  pcVar2 = " (local)";
  if (param_3 == 0) {
    pcVar2 = "";
  }
  FUN_00416d54(param_1,param_2,1,2,"Michael MIC failure detected in received frame%s",pcVar2);
  if (param_2 != (undefined1 *)0x0 && param_3 != 0) {
    lVar3 = FUN_00465d5c(param_1,param_2);
    if (lVar3 == 0) {
      FUN_004161dc(2,
                   "MLME-MICHAELMICFAILURE.indication for not associated STA (%02x:%02x:%02x:%02x:%02x:%02x) ignored"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      return 0;
    }
    FUN_00483d14(*(undefined8 *)(lVar3 + 0xc0));
    FUN_00416d54(param_1,param_2,1,2,"Michael MIC failure detected in received frame");
    FUN_00467d7c(param_1,param_2);
  }
  FUN_0041af0c(&local_10);
  lVar5 = local_10 - *(long *)(param_1 + 0x9a0);
  lVar3 = local_8 - *(long *)(param_1 + 0x9a8);
  if (lVar3 < 0) {
    lVar5 = lVar5 + -1;
    lVar3 = lVar3 + 1000000;
  }
  if ((lVar5 < 0x3d) && ((lVar5 != 0x3c || (lVar3 < 1)))) {
    iVar1 = *(int *)(param_1 + 0x9b0) + 1;
    *(int *)(param_1 + 0x9b0) = iVar1;
    if (1 < iVar1) {
      FUN_00416d54(param_1,0,1,2,"TKIP countermeasures initiated");
      FUN_00483c34(*(undefined8 *)(param_1 + 0x988));
      *(undefined4 *)(param_1 + 0x9b4) = 1;
      FUN_00467b0c(param_1);
      FUN_00483890(*(undefined8 *)(param_1 + 0x988));
      FUN_0041bce8(FUN_00467b2c,param_1,0);
      FUN_0041bba8(0x3c,0,FUN_00467b2c,param_1,0);
      while (lVar3 = *(long *)(param_1 + 0x28), lVar3 != 0) {
        *(undefined4 *)(lVar3 + 0x9c) = 6;
        if ((*(uint *)(lVar3 + 0x34) & 1) != 0) {
          FUN_00467f04(param_1,lVar3,0xe);
        }
        FUN_0046ded8(param_1,lVar3 + 0x10,0xe);
        FUN_00466dc8(param_1,lVar3);
      }
      uVar4 = 1;
      goto LAB_00467d34;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x9b0) = 1;
  }
  uVar4 = 0;
LAB_00467d34:
  *(long *)(param_1 + 0x9a0) = local_10;
  *(long *)(param_1 + 0x9a8) = local_8;
  return uVar4;
}

