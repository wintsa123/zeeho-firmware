// 功能：功能未能确认；函数体调用了 FUN_001f5af8、FUN_001f5b78。
// rea decompile_all
// name: QmlIR::PropertyResolver::property
// address: 0x1f5284
// body: available
// range: 0x1f5284-0x1f5323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::PropertyResolver::property(QString const&, bool*, QmlIR::PropertyResolver::RevisionCheck)
   const */

QQmlPropertyData * __thiscall
QmlIR::PropertyResolver::property
          (PropertyResolver *this,QString *param_1,undefined1 *param_2,int param_4)

{
  char cVar1;
  QQmlPropertyData *pQVar2;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  for (pQVar2 = QQmlPropertyCache::property<QString>
                          (*(QQmlPropertyCache **)this,param_1,(QObject *)0x0,(QQmlContextData *)0x0
                          ); (pQVar2 != (QQmlPropertyData *)0x0 && (((byte)pQVar2[2] & 0x1e) == 2));
      pQVar2 = (QQmlPropertyData *)FUN_001f5af8(*(undefined8 *)this,pQVar2)) {
  }
  if ((pQVar2 != (QQmlPropertyData *)0x0 && param_4 != 1) &&
     (cVar1 = FUN_001f5b78(*(undefined8 *)this,pQVar2), cVar1 == '\0')) {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 1;
    }
    pQVar2 = (QQmlPropertyData *)0x0;
  }
  return pQVar2;
}

