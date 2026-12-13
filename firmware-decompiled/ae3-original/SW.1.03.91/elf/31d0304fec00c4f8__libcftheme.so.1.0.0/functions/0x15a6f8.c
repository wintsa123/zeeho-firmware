// 功能：ThemeManagerService：读取 StorageInfo。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::getStorageInfo
// address: 0x15a6f8
// body: available
// range: 0x15a6f8-0x15a7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::getStorageInfo(std::__cxx11::string const&,
   mmi::theme::StorageInfo&) */

bool __thiscall
mmi::theme::ThemeManagerService::getStorageInfo
          (ThemeManagerService *this,string *param_1,StorageInfo *param_2)

{
  undefined *puVar1;
  int iVar2;
  char *__file;
  undefined8 uVar3;
  statvfs sStack_70;
  
  __file = (char *)std::__cxx11::string::c_str(param_1);
  iVar2 = statvfs(__file,&sStack_70);
  puVar1 = PTR_s_Theme_00197260;
  if (iVar2 == 0) {
    *(ulong *)param_2 = sStack_70.f_frsize * sStack_70.f_blocks;
    *(ulong *)(param_2 + 8) = sStack_70.f_frsize * sStack_70.f_bfree;
    *(ulong *)(param_2 + 0x10) = sStack_70.f_frsize * sStack_70.f_bavail;
  }
  else {
    uVar3 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,puVar1,0x227,"Failed to get storage info for:%s",uVar3);
  }
  return iVar2 == 0;
}

