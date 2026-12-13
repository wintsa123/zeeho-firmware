// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// rea decompile_all
// name: QQuickPropertyChanges::property
// address: 0x2354e0
// body: available
// range: 0x2354e0-0x2355db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPropertyChanges::property(QString const&) const */

void QQuickPropertyChanges::property(QString *param_1)

{
  char cVar1;
  QString *in_x1;
  QVariant *in_x8;
  QString *pQVar2;
  long lVar3;
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  undefined1 auStack_10 [8];
  undefined8 *local_8;
  
  lVar3 = *(long *)(param_1 + 8);
  FUN_002373d8(auStack_20,lVar3 + 0xa0);
  do {
    cVar1 = FUN_00237200(auStack_20);
    if (cVar1 == '\0') {
      FUN_0023748c(auStack_10,lVar3 + 0xa8);
      goto LAB_00235580;
    }
    pQVar2 = (QString *)*local_18;
    local_18 = local_18 + 1;
    cVar1 = ::operator==(pQVar2,in_x1);
  } while (cVar1 == '\0');
  QVariant::QVariant(in_x8,(QVariant *)(pQVar2 + 8));
  goto LAB_00235550;
  while( true ) {
    pQVar2 = (QString *)*local_8;
    local_8 = local_8 + 1;
    cVar1 = ::operator==(pQVar2,in_x1);
    if (cVar1 != '\0') break;
LAB_00235580:
    cVar1 = FUN_0023722c(auStack_10);
    if (cVar1 == '\0') {
      *(undefined8 *)in_x8 = 0;
      *(undefined4 *)(in_x8 + 8) = 0x80000000;
      goto LAB_002355c0;
    }
  }
  QVariant::QVariant(in_x8,pQVar2 + 0x18);
LAB_002355c0:
  FUN_00237130(auStack_10);
LAB_00235550:
  FUN_002370f4(auStack_20);
  return;
}

