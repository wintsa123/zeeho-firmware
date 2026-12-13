// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、getPresignedUrl 的调用。
// rea decompile_all
// name: mmi::log::LogUpload::uploadPackage
// address: 0x1754d8
// body: available
// range: 0x1754d8-0x1756cb inclusive
// range: 0x1756f0-0x1756fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::uploadPackage(std::__cxx11::string const&) */

undefined8 __thiscall mmi::log::LogUpload::uploadPackage(LogUpload *this,string *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  string asStack_c8 [32];
  string asStack_a8 [32];
  undefined1 auStack_88 [135];
  char local_1;
  
  uVar3 = std::__cxx11::string::c_str(param_1);
  _mmi_vlog(6,"log_upload",0x1c8,"uploadPackage, packagePath = %s",uVar3);
  uVar3 = std::__cxx11::string::c_str(param_1);
  iVar2 = FUN_00197568(uVar3,auStack_88);
  if (iVar2 == 0) {
    std::operator+((string *)(this + 0x118),(string *)&DAT_001cd718);
    uVar3 = std::__cxx11::string::c_str(asStack_a8);
                    /* try { // try from 001755e0 to 00175603 has its CatchHandler @ 001756dc */
    _mmi_vlog(6,"log_upload",0x1d2,"apiUrl = %s",uVar3);
    getPresignedUrl((string *)this,(long)asStack_a8);
    cVar1 = std::__cxx11::string::empty(asStack_c8);
    if (cVar1 == '\0') {
      local_1 = uploadPacketToPreSingnedUrl(this,asStack_c8,param_1);
      if (local_1 == '\x01') {
        uVar3 = 1;
      }
      else {
        uVar3 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(3,"log_upload",0x1dc,"Upload Package failed for: %s",uVar3);
        uVar3 = 0;
      }
    }
    else {
                    /* try { // try from 00175638 to 001756a7 has its CatchHandler @ 001756cc */
      _mmi_vlog(3,"log_upload",0x1d5,"Get presignedUrl failed!");
      uVar3 = 0;
    }
    std::__cxx11::string::~string(asStack_c8);
    std::__cxx11::string::~string(asStack_a8);
  }
  else {
    uVar3 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"log_upload",0x1cc,"Package file not found: %s",uVar3);
    uVar3 = 0;
  }
  return uVar3;
}

