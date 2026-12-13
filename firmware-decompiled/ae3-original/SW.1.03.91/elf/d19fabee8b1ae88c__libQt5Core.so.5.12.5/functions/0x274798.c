// 功能：QUrlQuery：移除 QueryItem。
// rea decompile_all
// name: QUrlQuery::removeQueryItem
// address: 0x274798
// body: available
// range: 0x274798-0x2748b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrlQuery::removeQueryItem(QString const&) */

void __thiscall QUrlQuery::removeQueryItem(QUrlQuery *this,QString *param_1)

{
  QListData *this_00;
  char cVar1;
  int iVar2;
  void **ppvVar3;
  long lVar4;
  void **ppvVar5;
  void *pvVar6;
  undefined1 auStack_10 [8];
  long local_8;
  
  if (*(long *)this == 0) {
    return;
  }
  FUN_00273f2c();
  lVar4 = *(long *)this;
  FUN_002752e8(&local_8,lVar4 + 8);
  FUN_00274a90(auStack_10,lVar4,param_1);
  iVar2 = FUN_002748b4(lVar4,auStack_10,0);
  ppvVar5 = (void **)(local_8 + (long)iVar2 * 8);
  FUN_00198570(auStack_10);
  FUN_00273f2c(this);
  lVar4 = *(long *)this;
  FUN_002752a4(lVar4 + 8);
  ppvVar3 = (void **)FUN_00194424(lVar4 + 8);
  if (ppvVar5 != ppvVar3) {
    FUN_00273f2c(this);
    this_00 = (QListData *)(*(long *)this + 8);
    cVar1 = FUN_0019a450(*(undefined8 *)(*(long *)this + 8));
    if (cVar1 != '\0') {
      lVar4 = FUN_00194410(this_00);
      FUN_002752e8(&local_8,this_00);
      ppvVar5 = (void **)(local_8 + (((long)ppvVar5 - lVar4) * 0x20000000 >> 0x20) * 8);
    }
    pvVar6 = *ppvVar5;
    if (pvVar6 != (void *)0x0) {
      FUN_00274a68(pvVar6);
      operator_delete(pvVar6);
    }
    QListData::erase(this_00,ppvVar5);
  }
  return;
}

