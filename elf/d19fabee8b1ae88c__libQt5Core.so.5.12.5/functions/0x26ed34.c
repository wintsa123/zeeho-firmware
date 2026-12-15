// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QUrl::toStringList
// address: 0x26ed34
// body: available
// range: 0x26ed34-0x26ee47 inclusive
// range: 0x26ee7c-0x26ee93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::toStringList(QList<QUrl> const&, QUrlTwoFlags<QUrl::UrlFormattingOption,
   QUrl::ComponentFormattingOption>) */

QListData * __thiscall QUrl::toStringList(QListData *param_1,QUrl *this,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auStack_8 [8];
  
  *(undefined4 **)param_1 = &QListData::shared_null;
  iVar1 = *(int *)(*(long *)this + 0xc) - *(int *)(*(long *)this + 8);
  if (0 < iVar1) {
    cVar2 = FUN_0019a450();
    if (cVar2 == '\0') {
      QListData::realloc(param_1,iVar1);
    }
    else {
      uVar4 = FUN_00194410(param_1);
      uVar5 = QListData::detach(param_1,iVar1);
      uVar6 = FUN_00194410(param_1);
      FUN_0026b8d0(uVar6,*(long *)param_1 + 0x10 + (long)*(int *)(*(long *)param_1 + 0xc) * 8,uVar4)
      ;
      cVar2 = FUN_001945f4(uVar5);
      if (cVar2 == '\0') {
        FUN_0026cbc0(uVar5);
      }
    }
  }
  lVar3 = FUN_00194410(this);
  lVar7 = *(long *)this;
  iVar1 = *(int *)(lVar7 + 0xc);
  for (; lVar7 + 0x10 + (long)iVar1 * 8 != lVar3; lVar3 = lVar3 + 8) {
                    /* try { // try from 0026edb0 to 0026ee27 has its CatchHandler @ 0026ee74 */
    toString(auStack_8,lVar3,param_3);
                    /* try { // try from 0026ee34 to 0026ee37 has its CatchHandler @ 0026ee48 */
    FUN_001a2948(param_1,auStack_8);
    FUN_00198570(auStack_8);
  }
  return param_1;
}

