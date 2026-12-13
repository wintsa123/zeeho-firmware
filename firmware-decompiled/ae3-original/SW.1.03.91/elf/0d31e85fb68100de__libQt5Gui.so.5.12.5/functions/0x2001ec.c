// 功能：功能未能确认；可见对 QCoreApplication::addLibraryPath、QFactoryLoader::keyMap 的调用。
// rea decompile_all
// name: QPlatformIntegrationFactory::keys
// address: 0x2001ec
// body: available
// range: 0x2001ec-0x20037b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformIntegrationFactory::keys(QString const&) */

void __thiscall
QPlatformIntegrationFactory::keys(QPlatformIntegrationFactory *this,QString *param_1)

{
  int iVar1;
  long lVar2;
  QString *pQVar3;
  long *in_x8;
  undefined1 local_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined4 local_30 [2];
  char *local_28;
  undefined8 *local_20;
  undefined1 *puStack_18;
  undefined8 **local_10;
  undefined1 *puStack_8;
  
  iVar1 = *(int *)(*(long *)this + 4);
  *in_x8 = (long)&QListData::shared_null;
  if (iVar1 != 0) {
    QCoreApplication::addLibraryPath((QString *)this);
    FUN_001fffd4();
    QFactoryLoader::keyMap();
    FUN_001fdd30(&local_20,local_30);
    local_10 = (undefined8 **)*in_x8;
    *in_x8 = (long)local_20;
    local_20 = &QListData::shared_null;
    FUN_001fdc70(&local_10);
    FUN_001fdc70(&local_20);
    FUN_00200568(local_30);
    if (*(int *)(*in_x8 + 0xc) != *(int *)(*in_x8 + 8)) {
      local_30[0] = 7;
      local_28 = " (from ";
      QDir::toNativeSeparators((QString *)this);
      local_48[0] = 0x29;
      puStack_8 = local_48;
      local_20 = (undefined8 *)local_30;
      puStack_18 = auStack_38;
      local_10 = &local_20;
      FUN_002006b4(auStack_40,&local_10);
      FUN_001f37ac(auStack_38);
      FUN_00200770();
      lVar2 = *in_x8;
      iVar1 = *(int *)(lVar2 + 0xc);
      FUN_00200770();
      for (pQVar3 = (QString *)FUN_001f3330(); (QString *)(lVar2 + 0x10 + (long)iVar1 * 8) != pQVar3
          ; pQVar3 = pQVar3 + 8) {
        QString::append(pQVar3);
      }
      FUN_001f37ac(auStack_40);
    }
  }
  FUN_0020009c();
  QFactoryLoader::keyMap();
  FUN_001fdd30(&local_10,&local_20);
  FUN_002005d0();
  FUN_001fdc70(&local_10);
  FUN_00200568(&local_20);
  return;
}

