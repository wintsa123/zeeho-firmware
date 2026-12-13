// 功能：功能未能确认；可见对 QString::lastIndexOf、QString::leftRef 的调用。
// rea decompile_all
// name: FUN_0026f854
// address: 0x26f854
// body: available
// range: 0x26f854-0x26f9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026f854(long param_1,undefined8 param_2,uint param_3,char param_4)

{
  bool bVar1;
  QString *this;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined *puVar5;
  long local_30;
  long lStack_28;
  long *local_20;
  undefined4 local_18;
  int local_14;
  long *local_10;
  undefined4 local_8;
  int local_4;
  
  this = (QString *)(param_1 + 0x28);
  local_30 = *(long *)(param_1 + 0x28);
  FUN_001945ac();
  if ((param_3 >> 0xc & 1) != 0) {
                    /* try { // try from 0026f8b0 to 0026f98f has its CatchHandler @ 0026f9b8 */
    FUN_00250eb8(&lStack_28,this,(ulong)((*(byte *)(param_1 + 0x49) & 1) == 0) << 1,0);
    lVar2 = local_30;
    local_30 = lStack_28;
    lStack_28 = lVar2;
    FUN_00198570(&lStack_28);
  }
  local_14 = *(int *)(local_30 + 4);
  local_18 = 0;
  local_20 = &local_30;
  if ((param_3 >> 0xb & 1) != 0) {
    iVar4 = QString::lastIndexOf(this,0x2f,0xffffffff,1);
    if (iVar4 == -1) goto LAB_0026f99c;
    QString::leftRef(this,iVar4 + 1);
    local_20 = local_10;
    local_18 = local_8;
    local_14 = local_4;
  }
  if ((param_3 >> 10 & 1) != 0) {
    while ((1 < local_14 &&
           (cVar3 = QStringRef::endsWith((QStringRef *)&local_20,0x2f,1), cVar3 != '\0'))) {
      iVar4 = local_14 + -1;
      bVar1 = 1 < local_14;
      local_14 = 0;
      if (bVar1) {
        local_14 = iVar4;
      }
    }
  }
  if (param_4 == -1) {
    puVar5 = &DAT_0041a2ba;
  }
  else {
    puVar5 = &DAT_0041a2ba;
    if ((param_3 & 0xc00000) == 0) {
      puVar5 = &DAT_0041a31e;
    }
  }
  FUN_0026b164(param_2,(QStringRef *)&local_20,param_3,puVar5);
LAB_0026f99c:
  FUN_00198570(&local_30);
  return;
}

