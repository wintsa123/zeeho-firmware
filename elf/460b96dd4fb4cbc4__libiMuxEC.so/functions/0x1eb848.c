// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001eb848
// address: 0x1eb848
// body: available
// range: 0x1eb848-0x1eb97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001eb848(long param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  
  iVar3 = 0;
  uVar1 = *(uint *)(*(long *)(param_1 + 0x100) + 0x6c) & 0x30000;
  if (uVar1 == 0x20000) {
    pcVar4 = "";
    uVar6 = 1;
    goto LAB_001eb8d0;
  }
  if (uVar1 == 0x30000) {
    pcVar4 = "";
    uVar6 = 4;
  }
  else {
    if (uVar1 == 0x10000) {
      pcVar4 = "";
      uVar6 = 2;
      goto LAB_001eb95c;
    }
    pcVar4 = *(char **)(param_1 + 0x230);
    uVar6 = *(ulong *)(param_1 + 0x228);
    if (pcVar4 == (char *)0x0) {
      if ((*(int *)(param_1 + 0x38) == 0) || (*(int *)(*(long *)(param_1 + 0x100) + 0x68) != 0)) {
        uVar6 = 0xd;
        pcVar4 = "";
        goto LAB_001eb8d0;
      }
      pcVar4 = "";
      uVar6 = 0x1c;
      goto LAB_001eb8d0;
    }
  }
  if ((uVar6 & 1) == 0) {
    uVar6 = uVar6 >> 1;
    while( true ) {
      if (uVar6 == 0) {
        return 0;
      }
LAB_001eb8d0:
      uVar5 = 0;
      while ((uVar5 = uVar5 + 1, *pcVar4 != *param_2 || (pcVar4[1] != param_2[1]))) {
        pcVar4 = pcVar4 + 2;
        if (uVar5 == uVar6) {
          return 0;
        }
      }
      if (*(int *)(param_1 + 0x38) == 0) {
        return 1;
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = 1;
      uVar6 = *(ulong *)(*(long *)(param_1 + 0x130) + 0x130);
      pcVar4 = *(char **)(*(long *)(param_1 + 0x130) + 0x138);
      if ((uVar6 & 1) != 0) break;
LAB_001eb95c:
      uVar6 = uVar6 >> 1;
      iVar2 = iVar3;
      if (uVar6 != 0) {
        iVar2 = 0;
      }
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  ERR_put_error(0x14,0x152,0x44,"t1_lib.c",0x207);
  return 0;
}

