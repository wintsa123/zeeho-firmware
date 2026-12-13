// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QObject::QObject 的调用。
// rea decompile_all
// name: QQuickPointerDevice::genericMouseDevice
// address: 0x2a707c
// body: available
// range: 0x2a707c-0x2a71a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerDevice::genericMouseDevice() */

undefined8 * QQuickPointerDevice::genericMouseDevice(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_8;
  
  iVar1 = FUN_00241904(&DAT_00450bb4);
  if (iVar1 < -1) {
    puVar2 = (undefined8 *)0x0;
  }
  else if (((DAT_00450c18 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00450c18), iVar1 != 0)) {
    local_8 = QString::fromLatin1_helper("core pointer",0xc);
    QObject::QObject((QObject *)&DAT_00450be8,(QObject *)0x0);
    DAT_00450be8 = &PTR_metaObject_004428a8;
    DAT_00450bf8 = 1;
    DAT_00450bfa = 1;
    DAT_00450bfc = 0x3010301;
    DAT_00450c00 = local_8;
    FUN_0021a4f0();
    DAT_00450c08 = QPointingDeviceUniqueId::fromNumericId(0);
    DAT_00450c10 = &QArrayData::shared_null;
    DAT_00450be8 = &PTR_metaObject_0042fae8;
    FUN_0021a56c(&local_8);
    FUN_002aa038(&DAT_00450bb4,0xffffffff);
    __cxa_guard_release(&DAT_00450c18);
    __cxa_atexit(FUN_002a6eb0,&DAT_00450be8,&PTR_LOOP_0044feb8);
    puVar2 = &DAT_00450be8;
  }
  else {
    puVar2 = &DAT_00450be8;
  }
  return puVar2;
}

