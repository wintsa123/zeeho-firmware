// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0041bd4c
// address: 0x41bd4c
// body: available
// range: 0x41bd4c-0x41be4f inclusive
// range: 0x41be70-0x41be9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0041bd4c(long param_1,string *param_2)

{
  long lVar1;
  char cVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  lVar1 = *(long *)(param_1 + 0x10);
  lVar4 = param_1 + 8;
  while (lVar5 = lVar1, lVar5 != 0) {
    cVar2 = FUN_0040ca58(lVar5 + 0x20,param_2);
    if (cVar2 == '\0') {
      lVar1 = *(long *)(lVar5 + 0x10);
      lVar4 = lVar5;
    }
    else {
      lVar1 = *(long *)(lVar5 + 0x18);
    }
  }
  if ((param_1 + 8 == lVar4) || (cVar2 = FUN_0040ca58(param_2,lVar4 + 0x20), cVar2 != '\0')) {
    pvVar3 = operator_new(0xe0);
                    /* try { // try from 0041bdd4 to 0041bdd7 has its CatchHandler @ 0041be50 */
    std::__cxx11::string::string((string *)((long)pvVar3 + 0x20),param_2);
    *(long *)((long)pvVar3 + 0x40) = (long)pvVar3 + 0x50;
    *(undefined8 *)((long)pvVar3 + 0x48) = 0;
    *(long *)((long)pvVar3 + 0x60) = (long)pvVar3 + 0x70;
    *(undefined1 *)((long)pvVar3 + 0x50) = 0;
    *(undefined8 *)((long)pvVar3 + 0x68) = 0;
    *(undefined1 *)((long)pvVar3 + 0x70) = 0;
    *(long *)((long)pvVar3 + 0x80) = (long)pvVar3 + 0x90;
    *(undefined8 *)((long)pvVar3 + 0x88) = 0;
    *(undefined1 *)((long)pvVar3 + 0x90) = 0;
    *(long *)((long)pvVar3 + 0xa0) = (long)pvVar3 + 0xb0;
    *(undefined8 *)((long)pvVar3 + 0xa8) = 0;
    *(undefined1 *)((long)pvVar3 + 0xb0) = 0;
    *(undefined8 *)((long)pvVar3 + 0xc0) = 0;
    *(undefined8 *)((long)pvVar3 + 200) = 0;
    *(undefined8 *)((long)pvVar3 + 0xd0) = 0;
    auVar6 = FUN_00410514(param_1,lVar4,(string *)((long)pvVar3 + 0x20));
    lVar4 = auVar6._0_8_;
    if (auVar6._8_8_ == 0) {
      FUN_0040f9dc((long)pvVar3 + 0x40);
      std::__cxx11::string::_M_dispose();
      operator_delete(pvVar3);
    }
    else {
      lVar4 = FUN_0041bcd8(param_1,lVar4,auVar6._8_8_,pvVar3);
    }
  }
  return lVar4 + 0x40;
}

