// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: FUN_002ea844
// address: 0x2ea844
// body: available
// range: 0x2ea844-0x2ea847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>> *
FUN_002ea844(vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>
             *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lStack_30;
  long lStack_28;
  undefined1 *puStack_20;
  long lStack_18;
  undefined1 auStack_10 [16];
  
  lVar2 = *(long *)(param_2 + 0x60);
  lVar3 = *(long *)(param_2 + 0x70);
  lVar4 = *(long *)(param_2 + 0x78);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  plVar5 = (long *)(lVar4 + 8);
  while (*(long *)(param_2 + 0x80) != lVar2) {
    lStack_18 = 0;
    auStack_10[0] = 0;
    lStack_30 = *(long *)(lVar2 + 8) - *(long *)(param_2 + 0xc0);
    lStack_28 = *(long *)(lVar2 + 0x10) - *(long *)(param_2 + 0xc0);
    puStack_20 = auStack_10;
    std::__cxx11::string::_M_assign((string *)&puStack_20,(string *)(lVar2 + 0x18));
    plVar1 = *(long **)(param_1 + 8);
    if (plVar1 == *(long **)(param_1 + 0x10)) {
      std::vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>
      ::_M_realloc_insert<Json::OurReader::StructuredError_const&>(param_1,plVar1,&lStack_30);
    }
    else {
      lVar4 = 0;
      if (plVar1 != (long *)0x0) {
        *plVar1 = lStack_30;
        plVar1[1] = lStack_28;
        plVar1[2] = (long)(plVar1 + 4);
        FUN_002e82a0(plVar1 + 2,puStack_20,puStack_20 + lStack_18);
        lVar4 = *(long *)(param_1 + 8);
      }
      *(long *)(param_1 + 8) = lVar4 + 0x30;
    }
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
    lVar2 = lVar2 + 0x40;
    if (lVar3 == lVar2) {
      lVar2 = *plVar5;
      lVar3 = lVar2 + 0x200;
      plVar5 = plVar5 + 1;
    }
  }
  return param_1;
}

