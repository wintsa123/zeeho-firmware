// 功能：功能未能确认；可见对 std::__cxx11::string::empty、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: mmi::log::LogUpload::cleanupTempFiles
// address: 0x176078
// body: available
// range: 0x176078-0x176197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::cleanupTempFiles(std::__cxx11::string const&) */

void __thiscall mmi::log::LogUpload::cleanupTempFiles(LogUpload *this,string *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  int *piVar6;
  
  cVar2 = std::__cxx11::string::empty(param_1);
  if (cVar2 != '\x01') {
    pcVar4 = (char *)std::__cxx11::string::c_str(param_1);
    iVar3 = remove(pcVar4);
    if (iVar3 != 0) {
      bVar1 = true;
      goto LAB_001760c8;
    }
  }
  bVar1 = false;
LAB_001760c8:
  if (bVar1) {
    uVar5 = std::__cxx11::string::c_str(param_1);
    piVar6 = __errno_location();
    pcVar4 = strerror(*piVar6);
    _mmi_vlog(4,"log_upload",0x24b,"Failed to remove file: %s (error: %s)",uVar5,pcVar4);
  }
  pcVar4 = (char *)std::__cxx11::string::c_str((string *)&DAT_001cd6f8);
  iVar3 = remove(pcVar4);
  if (iVar3 != 0) {
    uVar5 = std::__cxx11::string::c_str((string *)&DAT_001cd6f8);
    piVar6 = __errno_location();
    pcVar4 = strerror(*piVar6);
    _mmi_vlog(4,"log_upload",0x250,"Failed to remove system stats file: %s (error: %s)",uVar5,pcVar4
             );
  }
  return;
}

