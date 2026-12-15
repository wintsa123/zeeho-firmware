// 功能：功能未能确认；可见对 memcpy、QJsonDocument 的调用。
// rea decompile_all
// name: QJsonDocument::fromBinaryData
// address: 0x31282c
// body: available
// range: 0x31282c-0x312927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonDocument::fromBinaryData(QByteArray const&, QJsonDocument::DataValidation) */

QJsonDocument * __thiscall
QJsonDocument::fromBinaryData(QJsonDocument *param_1,QJsonDocument *this,int param_3)

{
  size_t __size;
  void *__src;
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  void *__dest;
  Data *pDVar5;
  
  lVar3 = *(long *)this;
  if (0x13 < *(int *)(lVar3 + 4)) {
    __src = (void *)(lVar3 + *(long *)(lVar3 + 0x10));
    uVar4 = *(undefined8 *)(lVar3 + *(long *)(lVar3 + 0x10));
    if (((int)uVar4 == 0x736a6271) && ((int)((ulong)uVar4 >> 0x20) == 1)) {
      uVar1 = *(uint *)((long)__src + 8);
      __size = (ulong)uVar1 + 8;
      if ((__size <= (ulong)(long)*(int *)(lVar3 + 4)) &&
         (__dest = malloc(__size), __dest != (void *)0x0)) {
        memcpy(__dest,__src,__size);
        pDVar5 = operator_new(0x18);
        *(undefined4 *)pDVar5 = 0;
        *(uint *)(pDVar5 + 4) = uVar1 + 8;
        *(void **)(pDVar5 + 8) = __dest;
        *(undefined4 *)(pDVar5 + 0x10) = 0x80000000;
        if ((param_3 == 1) || (cVar2 = FUN_0030f6d4(), cVar2 != '\0')) {
          QJsonDocument(param_1,pDVar5);
          return param_1;
        }
        FUN_003131ac(pDVar5);
        operator_delete(pDVar5);
      }
    }
  }
  QJsonDocument(param_1);
  return param_1;
}

