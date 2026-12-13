// 功能：功能未能确认；可见对 Json::Value::isString、Json::Value::asString_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_0025c09c
// address: 0x25c09c
// body: available
// range: 0x25c09c-0x25c09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0025c09c(undefined8 *param_1,Value *param_2,string *param_3)

{
  char cVar1;
  Value *this;
  undefined8 *__dest;
  undefined8 uVar2;
  undefined8 *puStack_20;
  size_t sStack_18;
  undefined8 auStack_10 [2];
  
  *param_1 = param_1 + 2;
  FUN_0025bc00(param_1,"");
  this = (Value *)Json::Value::operator[](param_2,param_3);
  cVar1 = Json::Value::isString(this);
  if (cVar1 == '\0') {
    return param_1;
  }
  Json::Value::operator[](param_2,param_3);
  Json::Value::asString_abi_cxx11_();
  __dest = (undefined8 *)*param_1;
  if (puStack_20 == auStack_10) {
    if (sStack_18 != 0) {
      if (sStack_18 == 1) {
        *(undefined1 *)__dest = (undefined1)auStack_10[0];
        __dest = (undefined8 *)*param_1;
      }
      else {
        memcpy(__dest,puStack_20,sStack_18);
        __dest = (undefined8 *)*param_1;
      }
    }
    param_1[1] = sStack_18;
    *(undefined1 *)((long)__dest + sStack_18) = 0;
  }
  else {
    if (param_1 + 2 == __dest) {
      *param_1 = puStack_20;
      param_1[1] = sStack_18;
      param_1[2] = auStack_10[0];
    }
    else {
      uVar2 = param_1[2];
      *param_1 = puStack_20;
      param_1[1] = sStack_18;
      param_1[2] = auStack_10[0];
      if (__dest != (undefined8 *)0x0) {
        puStack_20 = __dest;
        auStack_10[0] = uVar2;
        goto LAB_0025c154;
      }
    }
    puStack_20 = auStack_10;
  }
LAB_0025c154:
  *(undefined1 *)puStack_20 = 0;
  if (puStack_20 == auStack_10) {
    return param_1;
  }
  operator_delete(puStack_20);
  return param_1;
}

