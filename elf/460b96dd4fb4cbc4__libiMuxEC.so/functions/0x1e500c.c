// 功能：功能未能确认；可见对 Json::Value::hasComment、Json::Value::getComment_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_001e500c
// address: 0x1e500c
// body: available
// range: 0x1e500c-0x1e500f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e500c(long param_1,Value *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined1 *apuStack_40 [2];
  undefined1 auStack_30 [16];
  undefined8 *puStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  cVar2 = Json::Value::hasComment(param_2,1);
  if (cVar2 != '\0') {
    Json::Value::getComment_abi_cxx11_(apuStack_40,param_2,1);
    puVar3 = (undefined8 *)
             std::__cxx11::string::_M_replace((ulong)apuStack_40,0,(char *)0x0,0x30eda0);
    puStack_20 = &uStack_10;
    if ((undefined8 *)*puVar3 == puVar3 + 2) {
      uStack_10 = puVar3[2];
      uStack_8 = puVar3[3];
    }
    else {
      uStack_10 = puVar3[2];
      puStack_20 = (undefined8 *)*puVar3;
    }
    uStack_18 = puVar3[1];
    *puVar3 = puVar3 + 2;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    std::__cxx11::string::_M_append((char *)(param_1 + 0x20),(ulong)puStack_20);
    if (puStack_20 != &uStack_10) {
      operator_delete(puStack_20);
    }
    if (apuStack_40[0] != auStack_30) {
      operator_delete(apuStack_40[0]);
    }
  }
  cVar2 = Json::Value::hasComment(param_2,2);
  if (cVar2 == '\0') {
    return;
  }
  pcVar1 = (char *)(param_1 + 0x20);
  if (*(long *)(param_1 + 0x28) != 0x7fffffffffffffff) {
    std::__cxx11::string::_M_append(pcVar1,0x2f08b0);
    Json::Value::getComment_abi_cxx11_(&puStack_20,param_2,2);
    std::__cxx11::string::_M_append(pcVar1,(ulong)puStack_20);
    if (puStack_20 != &uStack_10) {
      operator_delete(puStack_20);
    }
    if (*(long *)(param_1 + 0x28) != 0x7fffffffffffffff) {
      std::__cxx11::string::_M_append(pcVar1,0x2f08b0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}

