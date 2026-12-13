// 功能：LogUpload：检查 File。
// rea decompile_all
// name: mmi::log::LogUpload::checkFile
// address: 0x174db8
// body: available
// range: 0x174db8-0x174ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::checkFile(std::__cxx11::string const&) */

undefined8 __thiscall mmi::log::LogUpload::checkFile(LogUpload *this,string *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  uVar2 = std::__cxx11::string::c_str(param_1);
  iVar1 = FUN_00197568(uVar2,auStack_80);
  if (iVar1 == 0) {
    if ((local_70 & 0xf000) == 0x8000) {
      if (local_50 == 0) {
        uVar2 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(3,"log_upload",0x162,"File is empty: %s",uVar2);
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"log_upload",0x15d,"Not a regular file: %s",uVar2);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"log_upload",0x158,"File not found: %s",uVar2);
    uVar2 = 0;
  }
  return uVar2;
}

