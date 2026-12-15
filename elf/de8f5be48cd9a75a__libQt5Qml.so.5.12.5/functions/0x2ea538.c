// 功能：功能未能确认；可见对 updateQmldir 的调用。
// rea decompile_all
// name: QQmlTypeLoader::Blob::qmldirDataAvailable
// address: 0x2ea538
// body: available
// range: 0x2ea538-0x2ea63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::Blob::qmldirDataAvailable(QQmlRefPointer<QQmlQmldirData> const&,
   QList<QQmlError>*) */

char __thiscall
QQmlTypeLoader::Blob::qmldirDataAvailable(Blob *this,QQmlRefPointer *param_1,QList *param_2)

{
  Blob *pBVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  Import *local_8;
  
  uVar5 = *(undefined8 *)param_1;
  local_8 = (Import *)FUN_002e5f24(uVar5,this);
  FUN_002e5dec(uVar5,this,0);
  uVar5 = *(undefined8 *)param_1;
  iVar3 = FUN_002e60c8(uVar5,this);
  FUN_002e5f8c(uVar5,this,0);
  if (local_8 != (Import *)0x0) {
    pBVar1 = this + 0x70;
    FUN_002eeb44(pBVar1);
    plVar4 = (long *)FUN_002eec18(pBVar1,&local_8,0);
    lVar6 = *plVar4;
    FUN_002eeb44(pBVar1);
    if (((*(long *)(this + 0x70) == lVar6) || (*(int *)(lVar6 + 0x18) == 0)) ||
       (iVar3 < *(int *)(lVar6 + 0x18))) {
      cVar2 = updateQmldir(this,param_1,local_8,param_2);
      if (cVar2 == '\0') {
        return '\0';
      }
      FUN_002eeb44(pBVar1);
      if (lVar6 != *(long *)(this + 0x70)) {
        *(int *)(lVar6 + 0x18) = iVar3;
        return cVar2;
      }
    }
  }
  return '\x01';
}

