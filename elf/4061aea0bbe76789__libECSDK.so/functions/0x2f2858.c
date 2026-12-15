// 功能：功能未能确认；可见对 OurReader::parse、OurReader::getFormattedErrorMessages_abi_cxx11_ 的调用。
// rea decompile_all
// name: Json::OurCharReader::parse
// address: 0x2f2858
// body: available
// range: 0x2f2858-0x2f2977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurCharReader::parse(char const*, char const*, Json::Value*, std::__cxx11::string*) */

undefined4 __thiscall
Json::OurCharReader::parse
          (OurCharReader *this,char *param_1,char *param_2,Value *param_3,string *param_4)

{
  undefined4 uVar1;
  string *__dest;
  undefined8 uVar2;
  string *local_20;
  size_t local_18;
  undefined8 local_10 [2];
  
  uVar1 = OurReader::parse((OurReader *)(this + 0x10),param_1,param_2,param_3,(bool)this[8]);
  if (param_4 == (string *)0x0) {
    return uVar1;
  }
  OurReader::getFormattedErrorMessages_abi_cxx11_();
  __dest = *(string **)param_4;
  if (local_20 == (string *)local_10) {
    if (local_18 != 0) {
      if (local_18 == 1) {
        *__dest = local_10[0]._0_1_;
        __dest = *(string **)param_4;
      }
      else {
        memcpy(__dest,local_20,local_18);
        __dest = *(string **)param_4;
      }
    }
    *(size_t *)(param_4 + 8) = local_18;
    __dest[local_18] = (string)0x0;
  }
  else {
    if (__dest == param_4 + 0x10) {
      *(string **)param_4 = local_20;
      *(size_t *)(param_4 + 8) = local_18;
      *(undefined8 *)(param_4 + 0x10) = local_10[0];
    }
    else {
      uVar2 = *(undefined8 *)(param_4 + 0x10);
      *(string **)param_4 = local_20;
      *(size_t *)(param_4 + 8) = local_18;
      *(undefined8 *)(param_4 + 0x10) = local_10[0];
      if (__dest != (string *)0x0) {
        local_20 = __dest;
        local_10[0] = uVar2;
        goto LAB_002f28d8;
      }
    }
    local_20 = (string *)local_10;
  }
LAB_002f28d8:
  *local_20 = (string)0x0;
  if (local_20 == (string *)local_10) {
    return uVar1;
  }
  operator_delete(local_20);
  return uVar1;
}

