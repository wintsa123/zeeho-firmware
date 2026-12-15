// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: QItemSelection::select
// address: 0x2a3d60
// body: available
// range: 0x2a3d60-0x2a3ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelection::select(QModelIndex const&, QModelIndex const&) */

void __thiscall
QItemSelection::select(QItemSelection *this,QModelIndex *param_1,QModelIndex *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  char *pcVar8;
  char acStack_48 [16];
  undefined1 auStack_38 [24];
  char local_20 [24];
  char *local_8;
  
  cVar7 = FUN_002a03c0(param_1);
  if ((cVar7 != '\0') && (cVar7 = FUN_002a03c0(param_2), cVar7 != '\0')) {
    if (*(long *)(param_1 + 0x10) == *(long *)(param_2 + 0x10)) {
      FUN_002a0434(auStack_38,param_1);
      FUN_002a0434(local_20,param_2);
      cVar7 = FUN_002a95f4(auStack_38,local_20);
      if (cVar7 == '\0') {
        iVar3 = *(int *)param_2;
        iVar5 = *(int *)(param_2 + 4);
        iVar4 = *(int *)param_1;
        iVar6 = *(int *)(param_1 + 4);
        if ((iVar3 < iVar4) || (iVar5 < iVar6)) {
          iVar1 = iVar4;
          if (iVar4 < iVar3) {
            iVar1 = iVar3;
          }
          iVar2 = iVar5;
          if (iVar5 < iVar6) {
            iVar2 = iVar6;
          }
          if (iVar6 < iVar5) {
            iVar5 = iVar6;
          }
          if (iVar3 < iVar4) {
            iVar4 = iVar3;
          }
          FUN_002a046c(auStack_38,param_1,iVar4,iVar5);
          FUN_002a046c(local_20,param_2,iVar1,iVar2);
          pcVar8 = acStack_48;
          FUN_002a972c(pcVar8,auStack_38,local_20);
                    /* try { // try from 002a3eb8 to 002a3ebb has its CatchHandler @ 002a3ed0 */
          FUN_002aa1dc(this,pcVar8);
        }
        else {
          FUN_002a972c(local_20,param_1,param_2);
                    /* try { // try from 002a3e18 to 002a3e1b has its CatchHandler @ 002a3ee4 */
          FUN_002aa1dc(this,local_20);
          pcVar8 = local_20;
        }
        FUN_002a9a60(pcVar8);
        return;
      }
    }
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,"Can\'t select indexes from different model or with different parents");
  }
  return;
}

