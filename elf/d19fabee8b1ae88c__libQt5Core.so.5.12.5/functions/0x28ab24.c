// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::absoluteFilePath 的调用。
// rea decompile_all
// name: FUN_0028ab24
// address: 0x28ab24
// body: available
// range: 0x28ab24-0x28ac97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0028ab24(QString *param_1,undefined1 param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  undefined1 auStack_18 [8];
  void *local_10;
  QFileInfo aQStack_8 [8];
  
  QFileInfo::QFileInfo(aQStack_8,param_1);
                    /* try { // try from 0028ab5c to 0028ab5f has its CatchHandler @ 0028ac98 */
  QFileInfo::absoluteFilePath();
  QFileInfo::~QFileInfo(aQStack_8);
  plVar2 = (long *)FUN_0028827c();
  lVar3 = FUN_002881c8();
  local_10 = (void *)0x0;
  FUN_0019d4a4(aQStack_8,&DAT_00504458);
  if (*(int *)(*plVar2 + 0x14) == 0) {
LAB_0028ab9c:
    local_10 = (void *)0x0;
LAB_0028aba0:
    lVar1 = lVar3 + 0x10;
                    /* try { // try from 0028aba8 to 0028ac7f has its CatchHandler @ 0028acd0 */
    FUN_0028f97c(lVar1);
    plVar4 = (long *)FUN_00290228(lVar1,auStack_18,0);
    lVar6 = *plVar4;
    FUN_0028f97c(lVar1);
    if (lVar6 == *(long *)(lVar3 + 0x10)) {
      local_10 = (void *)0x0;
LAB_0028ac40:
      if (local_10 != (void *)0x0) goto LAB_0028abdc;
    }
    else {
      pvVar5 = *(void **)(lVar6 + 0x20);
      *(undefined8 *)(lVar6 + 0x20) = 0;
      FUN_00290370(lVar3);
      local_10 = pvVar5;
      if (pvVar5 != (void *)0x0) {
        FUN_0028e23c(plVar2,auStack_18,&local_10);
        goto LAB_0028ac40;
      }
    }
    pvVar5 = operator_new(0x50);
                    /* try { // try from 0028ac90 to 0028ac93 has its CatchHandler @ 0028acac */
    FUN_00289bb8(pvVar5,auStack_18,param_2);
  }
  else {
    plVar4 = (long *)FUN_0028e0f4(plVar2,auStack_18,0);
    if (*plVar4 == *plVar2) goto LAB_0028ab9c;
    local_10 = *(void **)(*plVar4 + 0x18);
    if (local_10 == (void *)0x0) goto LAB_0028aba0;
LAB_0028abdc:
    FUN_001aa82c((long)local_10 + 0x38);
    pvVar5 = local_10;
  }
  FUN_0019663c(aQStack_8);
  FUN_00198570(auStack_18);
  return pvVar5;
}

