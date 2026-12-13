// 功能：功能未能确认；可见对 _mcount、kmalloc_order_trace 的调用。
// rea decompile_all
// name: kbase_timeline_init
// address: 0x1269e8
// body: available
// range: 0x1269e8-0x126af3 inclusive
// range: 0x126af8-0x126b07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_timeline_init(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  
  _mcount();
  if (param_1 == (long *)0x0 || param_2 == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    lVar2 = kmalloc_order_trace(0x60270,0x24080c0,7);
    if (lVar2 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      __mutex_init(lVar2 + 0x60218,"&result->reader_lock",&DAT_00156ca0);
      __init_waitqueue_head(lVar2 + 0x60240,"&result->event_queue",&DAT_00156ca0);
      lVar5 = lVar2;
      iVar4 = 0;
      do {
        iVar1 = iVar4 + 1;
        kbase_tlstream_init(lVar5,iVar4,lVar2 + 0x60240);
        lVar5 = lVar5 + 0x200a0;
        iVar4 = iVar1;
      } while (iVar1 != 3);
      *(undefined4 *)(lVar2 + 0x60210) = 0;
      init_timer_key(lVar2 + 0x601e0,0,0,0);
      *param_1 = lVar2;
      uVar3 = 0;
      *(code **)(lVar2 + 0x601f8) = FUN_00126910;
      *(long *)(lVar2 + 0x60200) = lVar2 + 0x601e0;
      *(long *)(lVar2 + 0x60258) = param_2;
    }
  }
  return uVar3;
}

