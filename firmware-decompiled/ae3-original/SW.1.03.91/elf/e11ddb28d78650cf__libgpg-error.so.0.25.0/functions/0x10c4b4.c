// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: gpg_strerror_r
// address: 0x10c4b4
// body: available
// range: 0x10c4b4-0x10c4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gpg_strerror_r(uint param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  char *__s;
  size_t sVar4;
  undefined8 uVar5;
  
  uVar3 = param_1 & 0xffff;
  if ((param_1 >> 0xf & 1) == 0) {
LAB_0010c320:
    iVar2 = FUN_0010c0d4(uVar3);
    iVar2 = *(int *)(&DAT_00111dec + (long)iVar2 * 4);
    sVar4 = strlen("Success" + iVar2);
    uVar1 = sVar4 + 1;
    sVar4 = param_3;
    if (uVar1 < param_3) {
      sVar4 = uVar1;
    }
    memcpy(param_2,"Success" + iVar2,sVar4);
    if ((param_3 == 0) || (param_2[param_3 - 1] = '\0', param_3 < uVar1)) {
      return 0x22;
    }
    return 0;
  }
  iVar2 = gpg_err_code_to_errno(uVar3);
  if (iVar2 == 0) {
    uVar3 = 0x3ffe;
    goto LAB_0010c320;
  }
  __s = strerror_r(iVar2,param_2,param_3);
  if (param_2 == __s) {
    sVar4 = strlen(__s);
    if (sVar4 + 1 < param_3) {
LAB_0010c300:
      uVar5 = 0;
      goto LAB_0010c304;
    }
  }
  else {
    sVar4 = strlen(__s);
    uVar1 = sVar4 + 1;
    sVar4 = param_3;
    if (uVar1 < param_3) {
      sVar4 = uVar1;
    }
    memcpy(param_2,__s,sVar4);
    if (uVar1 <= param_3) goto LAB_0010c300;
  }
  if (param_3 == 0) {
    return 0x22;
  }
  uVar5 = 0x22;
LAB_0010c304:
  param_2[param_3 - 1] = '\0';
  return uVar5;
}

