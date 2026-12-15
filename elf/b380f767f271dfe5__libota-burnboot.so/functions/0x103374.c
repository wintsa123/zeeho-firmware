// 功能：检查 UbootSum。
// rea decompile_all
// name: checkUbootSum
// address: 0x103374
// body: available
// range: 0x103374-0x103597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a5b839dedf2dd8477b45d875e8e62e50a9fe865328420f9469b33c27ea4a95b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong checkUbootSum(long *param_1)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  int local_8;
  uint local_4;
  
  iVar1 = check_soc_is_secure();
  if (iVar1 == 0) {
    pcVar2 = (char *)*param_1;
    if (*(int *)(pcVar2 + 0x10) == -0x76ee6800) {
      iVar1 = strncmp(pcVar2,"sunxi-package",0xd);
      if (iVar1 == 0) {
        uVar3 = FUN_001030cc(*param_1,param_1[1] & 0xffffffff,pcVar2 + 0x14);
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      lVar4 = *param_1;
      iVar1 = strncmp((char *)(lVar4 + 4),"uboot",5);
      if (iVar1 == 0) {
        if ((*(uint *)(lVar4 + 0x14) & 3) == 0) {
          lVar5 = *param_1;
          iVar1 = *(int *)(lVar4 + 0xc);
          *(undefined4 *)(lVar4 + 0xc) = 0x5f0a6c39;
          local_8 = 0;
          for (local_4 = 0; local_4 < *(uint *)(lVar4 + 0x14) >> 2; local_4 = local_4 + 1) {
            local_8 = local_8 + *(int *)(lVar5 + (ulong)local_4 * 4);
          }
          *(int *)(lVar4 + 0xc) = iVar1;
          uVar3 = (ulong)(iVar1 != local_8);
        }
        else {
          uVar3 = 0xffffffff;
        }
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
  }
  else {
    pcVar2 = (char *)*param_1;
    if (*(int *)(pcVar2 + 0x10) == -0x76ee6800) {
      iVar1 = strncmp(pcVar2,"sunxi-secure",0xc);
      if (iVar1 == 0) {
        uVar3 = FUN_001030cc(*param_1,param_1[1] & 0xffffffff,pcVar2 + 0x14);
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

