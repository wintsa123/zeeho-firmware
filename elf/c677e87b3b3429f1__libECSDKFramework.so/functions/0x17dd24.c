// 功能：功能未能确认；可见对 Json::OurReader::normalizeEOL_abi_cxx11_、std::__cxx11::string::_M_append 的调用。
// rea decompile_all
// name: FUN_0017dd24
// address: 0x17dd24
// body: available
// range: 0x17dd24-0x17dd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017dd24(long param_1,char *param_2,char *param_3,int param_4)

{
  undefined1 *__src;
  Value *pVVar1;
  ulong uStack_48;
  undefined1 *puStack_40;
  ulong uStack_38;
  undefined1 auStack_30 [16];
  ulong *puStack_20;
  ulong uStack_18;
  ulong auStack_10 [2];
  
  Json::OurReader::normalizeEOL_abi_cxx11_(param_2,param_3);
  __src = puStack_40;
  if (param_4 != 1) {
    std::__cxx11::string::_M_append((char *)(param_1 + 0xf0),(ulong)puStack_40);
    goto LAB_0017dd70;
  }
  puStack_20 = auStack_10;
  pVVar1 = *(Value **)(param_1 + 0xe0);
  if (puStack_40 + uStack_38 != (undefined1 *)0x0 && puStack_40 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_48 = uStack_38;
  if (uStack_38 < 0x10) {
    if (uStack_38 == 1) {
      auStack_10[0] = CONCAT71(auStack_10[0]._1_7_,*puStack_40);
    }
    else if (uStack_38 != 0) goto LAB_0017de30;
  }
  else {
    puStack_20 = (ulong *)std::__cxx11::string::_M_create((ulong *)&puStack_20,(ulong)&uStack_48);
    auStack_10[0] = uStack_48;
LAB_0017de30:
    memcpy(puStack_20,__src,uStack_38);
  }
  *(undefined1 *)((long)puStack_20 + uStack_48) = 0;
  uStack_18 = uStack_48;
  Json::Value::setComment(pVVar1,&puStack_20,1);
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
LAB_0017dd70:
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  return;
}

