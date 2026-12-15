// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::log::LogUpload::excPackageCMD
// address: 0x173588
// body: available
// range: 0x173588-0x17389f inclusive
// range: 0x1738c4-0x1738d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::excPackageCMD(std::__cxx11::string const&) */

void mmi::log::LogUpload::excPackageCMD(string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  ostream *poVar4;
  undefined8 uVar5;
  string *in_x1;
  undefined1 auStack_2e8 [16];
  uint local_2d8;
  long local_2b8;
  undefined1 auStack_268 [16];
  uint local_258;
  string asStack_1e8 [32];
  stringstream asStack_1c8 [16];
  ostream aoStack_1b8 [376];
  undefined **local_40;
  undefined **local_38;
  undefined **local_30;
  undefined **local_28;
  undefined **local_20;
  undefined **local_18;
  undefined **local_10;
  undefined **local_8;
  
  uVar2 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_1c8,uVar2);
                    /* try { // try from 001735cc to 001737bf has its CatchHandler @ 001738b0 */
  std::operator<<(aoStack_1b8,"tar -cf -");
  local_18 = &PTR_s__var_log_system_stats_log_001c8120;
  local_20 = &PTR_s__log_messages_001c8150;
  for (local_8 = &PTR_s__var_log_system_stats_log_001c8120; local_8 != local_20;
      local_8 = local_8 + 1) {
    local_28 = local_8;
    if (*local_8 != (undefined *)0x0) {
      iVar3 = FUN_00197568(*local_8,auStack_2e8);
      if ((iVar3 == 0) && ((local_2d8 & 0xf000) == 0x8000)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if ((bVar1) && (0 < local_2b8)) {
        poVar4 = std::operator<<(aoStack_1b8," \"");
        poVar4 = std::operator<<(poVar4,*local_28);
        std::operator<<(poVar4,"\"");
      }
    }
  }
  local_30 = &PTR_s__log_messages_001c8150;
  local_38 = (undefined **)&DAT_001c8230;
  for (local_10 = &PTR_s__log_messages_001c8150; local_10 != local_38; local_10 = local_10 + 1) {
    local_40 = local_10;
    if (*local_10 != (undefined *)0x0) {
      iVar3 = FUN_00197568(*local_10,auStack_2e8);
      if ((iVar3 == 0) && ((local_2d8 & 0xf000) == 0x8000)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if ((bVar1) && (0 < local_2b8)) {
        poVar4 = std::operator<<(aoStack_1b8," \"");
        poVar4 = std::operator<<(poVar4,*local_40);
        std::operator<<(poVar4,"\"");
      }
    }
  }
  std::__cxx11::string::string(asStack_1e8,param_1 + 0x138);
  uVar5 = std::__cxx11::string::c_str(asStack_1e8);
  iVar3 = FUN_00197568(uVar5,auStack_268);
  if ((iVar3 == 0) && ((local_258 & 0xf000) == 0x8000)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
                    /* try { // try from 00173818 to 00173887 has its CatchHandler @ 001738a0 */
    poVar4 = std::operator<<(aoStack_1b8," \"");
    poVar4 = std::operator<<(poVar4,asStack_1e8);
    std::operator<<(poVar4,"\"");
  }
  poVar4 = std::operator<<(aoStack_1b8," | gzip -c > \"");
  poVar4 = std::operator<<(poVar4,in_x1);
  std::operator<<(poVar4,"\"");
  std::__cxx11::stringstream::str();
  std::__cxx11::string::~string(asStack_1e8);
  std::__cxx11::stringstream::~stringstream(asStack_1c8);
  return;
}

