// 功能：功能未能确认；可见对 Json::Value::hasComment、Json::Value::getComment_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_002f9bbc
// address: 0x2f9bbc
// body: available
// range: 0x2f9bbc-0x2f9bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f9bbc(long param_1,Value *param_2)

{
  string *this;
  char cVar1;
  undefined8 *puVar2;
  undefined1 *apuStack_40 [2];
  undefined1 auStack_30 [16];
  long *plStack_20;
  ulong uStack_18;
  long lStack_10;
  undefined8 uStack_8;
  
  cVar1 = Json::Value::hasComment(param_2,1);
  if (cVar1 != '\0') {
    Json::Value::getComment_abi_cxx11_((string *)apuStack_40,param_2,1);
    puVar2 = (undefined8 *)std::__cxx11::string::_M_replace((string *)apuStack_40,0,0," ",1);
    plStack_20 = &lStack_10;
    if ((long *)*puVar2 == puVar2 + 2) {
      lStack_10 = puVar2[2];
      uStack_8 = puVar2[3];
    }
    else {
      lStack_10 = puVar2[2];
      plStack_20 = (long *)*puVar2;
    }
    uStack_18 = puVar2[1];
    *puVar2 = puVar2 + 2;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    std::__cxx11::string::_M_append((string *)(param_1 + 0x20),(char *)plStack_20,uStack_18);
    if (plStack_20 != &lStack_10) {
      operator_delete(plStack_20);
    }
    if (apuStack_40[0] != auStack_30) {
      operator_delete(apuStack_40[0]);
    }
  }
  cVar1 = Json::Value::hasComment(param_2,2);
  if (cVar1 == '\0') {
    return;
  }
  this = (string *)(param_1 + 0x20);
  if (*(long *)(param_1 + 0x28) != 0x7fffffffffffffff) {
    std::__cxx11::string::_M_append(this,"\n",1);
    Json::Value::getComment_abi_cxx11_(&plStack_20,param_2,2);
    std::__cxx11::string::_M_append(this,(char *)plStack_20,uStack_18);
    if (plStack_20 != &lStack_10) {
      operator_delete(plStack_20);
    }
    if (*(long *)(param_1 + 0x28) != 0x7fffffffffffffff) {
      std::__cxx11::string::_M_append(this,"\n",1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}

