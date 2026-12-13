// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// rea decompile_all
// name: qt_plugin_instance
// address: 0x10c2a4
// body: available
// range: 0x10c2a4-0x10c36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void qt_plugin_instance(void)

{
  int iVar1;
  long lVar2;
  QObject *pQVar3;
  undefined8 uVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  QObject *pQStack_8;
  
  if (((DAT_00146698 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00146698), iVar1 != 0)) {
    DAT_001466a0 = 0;
    DAT_001466a8 = (QObject *)0x0;
    __cxa_guard_release(&DAT_00146698);
    __cxa_atexit(&LAB_0010c954,&DAT_001466a0,&PTR_LOOP_00146678);
  }
  lVar2 = FUN_0010d674(&DAT_001466a0);
  if (lVar2 == 0) {
    pQVar3 = operator_new(0x20);
    FUN_0010c01c(pQVar3,0);
    uVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar3);
    local_20 = 0;
    uStack_18 = 0;
    local_10 = DAT_001466a0;
    pQStack_8 = DAT_001466a8;
    DAT_001466a0 = uVar4;
    DAT_001466a8 = pQVar3;
    FUN_0010c928(&local_10);
    FUN_0010c928(&local_20);
  }
  FUN_0010d674(&DAT_001466a0);
  return;
}

