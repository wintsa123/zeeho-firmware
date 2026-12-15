// 功能：LicenseManager：读取 SuccessCode。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::getSuccessCode
// address: 0x250eb8
// body: available
// range: 0x250eb8-0x250fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::getSuccessCode(char const*) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::getSuccessCode(LicenseManager *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  iVar1 = strcmp(param_1,"CHECK");
  if (iVar1 == 0) {
    if (*(int *)(this + 0x38) == 1) {
      return 0x1010;
    }
    if (*(int *)(this + 0x38) == 0) {
      return 0x2010;
    }
    iVar1 = strcmp(param_1,"DOWNLOAD");
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = strcmp(param_1,"DOWNLOAD");
    if (iVar1 == 0) {
      if (*(int *)(this + 0x38) == 1) {
        return 0x1030;
      }
      uVar2 = 0x2030;
      if (*(int *)(this + 0x38) != 0) {
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  iVar1 = strcmp(param_1,"REGISTER");
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = 0x1020;
    if ((*(int *)(this + 0x38) != 1) && (uVar2 = 0, *(int *)(this + 0x38) == 0)) {
      uVar2 = 0x2020;
    }
  }
  return uVar2;
}

